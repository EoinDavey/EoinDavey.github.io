#!/bin/bash

if [[ "$PWD" == *"_local_dev"* ]]; then
    echo "don't run from _local_dev directory"
    exit 1
fi

docker run --rm -it -p 4000:4000 -v "$PWD:/srv/jekyll" local_pages
