
FROM gcc:latest

WORKDIR /app

COPY main.c .

RUN gcc -Wall -O2 main.c -o main

CMD ["./main"]
