FROM ruby:alpine

ENV JEKYLL_DATA_DIR=/srv/jekyll
ENV JEKYLL_UID=1001
ENV JEKYLL_GID=1001

RUN apk --no-cache add \
    build-base \
    shadow

RUN addgroup -Sg 1001 jekyll
RUN adduser  -Su 1001 -G \
  jekyll jekyll

RUN gem install jekyll

RUN mkdir -p $JEKYLL_DATA_DIR
RUN chown -R jekyll:jekyll $JEKYLL_DATA_DIR

RUN mkdir -p /tmp/bootstrap

COPY Gemfile /tmp/bootstrap/Gemfile
COPY entrypoint /tmp/bootstrap/entrypoint

RUN bundler install --gemfile=/tmp/bootstrap/Gemfile

WORKDIR /srv/jekyll
EXPOSE 4000

USER jekyll

ENTRYPOINT ["/tmp/bootstrap/entrypoint"]
CMD ["jekyll", "serve", "--host=0.0.0.0", "--watch", "--drafts", "-d", "/tmp/_site"]
