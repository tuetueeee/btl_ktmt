FROM ubuntu:22.04

RUN apt-get update && \
    apt-get install -y g++-11 gcc-11 gdb wget && \
    update-alternatives --install /usr/bin/g++ g++ /usr/bin/g++-11 100 && \
    update-alternatives --install /usr/bin/gcc gcc /usr/bin/gcc-11 100

RUN apt-get update && \
apt-get install -y openjdk-17-jdk python3 python3-pip git && \
apt-get clean && rm -rf /var/lib/apt/lists/*

RUN pip3 install --no-cache-dir pytest matplotlib

WORKDIR /workspace
