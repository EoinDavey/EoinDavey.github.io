FROM ruby:4.0.10-alpine

ENV JEKYLL_DATA_DIR=/srv/jekyll
ENV JEKYLL_UID=1000
ENV JEKYLL_GID=1000

RUN apk --no-cache add \
    build-base \
    shadow

RUN addgroup -Sg 1000 jekyll
RUN adduser  -Su 1000 -G \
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
