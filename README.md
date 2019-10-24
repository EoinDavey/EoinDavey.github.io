## Local testing
docker run --rm -it -v "$PWD:/srv/jekyll" -p 4000:4000 jekyll/jekyll:3.8 /bin/bash -c "bundle update && bundle exec jekyll serve --host=0.0.0.0"
