all: main

main: src/main.o src/config.o src/ocr.o src/barcode.o src/forecast.o
	gcc -o $@ $^ -lm

src/main.o: include/config.h include/ocr.h include/barcode.h include/forecast.h
	src/main.c

src/config.o: include/config.h
	src/config.c

src/ocr.o: include/ocr.h include/config.h
	src/ocr.c

src/barcode.o: include/barcode.h include/config.h
	src/barcode.c

src/forecast.o: include/forecast.h include/config.h
	src/forecast.c

check:
	make test-unit

test-unit:
	g++ -o tests/unit_test_runner tests/unit_test_main.cpp -lm
	./tests/unit_test_runner

test-integration:
	g++ -o tests/integration_test_runner tests/integration_test_main.cpp -lm
	./tests/integration_test_runner

 clean:
	rm -f main src/*.o tests/*.o