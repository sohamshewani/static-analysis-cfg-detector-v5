CFLAGS += -Wall -Wextra -std=c99

all: static-analysis-cfg-detector

static-analysis-cfg-detector: src/main.o src/parser.o
	gcc -o $@ $^ -lm

src/main.o: src/main.c include/static_analysis.h
	gcc -c $< -o $@

src/parser.o: src/parser.c include/static_analysis.h
	gcc -c $< -o $@

check: 
	./tests/unit_tests

integ_check:
	./tests/integration_tests

clean:
	rm -f static-analysis-cfg-detector src/*.o
