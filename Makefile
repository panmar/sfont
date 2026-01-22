OS := $(shell uname)

ifeq ($(OS), Linux)
	LIBS := -lglfw -lGL -lX11 -lpthread -lXrandr -lXi -ldl
else ifeq ($(OS), Darwin)
	LIBS := -lglfw -framework Cocoa -framework OpenGL -framework IOKit
else
	$(error OS not supported)
endif

build:
	@mkdir -p bin
	@g++ main.cc lib/glad.cc -o bin/main -std=c++17 -Ilib ${LIBS}

run: build
	@./bin/main

clean:
	@rm -rf bin
