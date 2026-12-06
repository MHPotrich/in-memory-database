FROM gcc:latest
WORKDIR /build
COPY ./src .
COPY ./dependencies .
RUN g++ -o in-memory-database -I dependencies cli.cpp execution.cpp test.cpp server.cpp main.cpp
CMD ["./in-memory-database", "--cli"]
