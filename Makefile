```makefile
CC=gcc
CFLAGS=-Wall -Wextra -std=c99
SRCS=src/parser.c src/analyzer.c src/reporter.c src/main.c
OBJS=$(SRCS:.c=.o)
BIN=static-analysis-cfg-detector

all: \
	$(OBJS) \
	$(BIN)

$(BIN): \
	$(OBJS) \
	$(CC) $(OBJS) -o $@ $(CFLAGS)

%.o: \
	%.c \
	$(CC) -c $< -o $@ $(CFLAGS)

run: \
	$(BIN)

test: \
	make test-runner

test-runner: \
	$(CC) -o $@ -std=c99 -Wall -Wextra tests/test_runner.c $(CFLAGS)

.PHONY: clean

clean: \
	rm -f $(OBJS) $(BIN) $(TEST_RUNNER)
```
