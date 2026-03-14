FROM python:slim

RUN apt -y update && apt -y install git

# doxygen
RUN apt -y install gcc g++ diffutils patch make doxygen

WORKDIR /mnt
