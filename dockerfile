FROM gcc:latest
WORKDIR /app
COPY file.c .
RUN gcc file.c -o program
CMD ["./program"]
