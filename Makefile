CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -g
LDFLAGS := -lGL -lGLU -lglut

SOURCES := $(shell find labs assignments projects tests -name "*.cpp" 2>/dev/null | sort)
TARGETS := $(patsubst %.cpp,build/%,$(SOURCES))

.PHONY: all build-all list run clean help

all: build-all

build-all: $(TARGETS)

build/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@ $(LDFLAGS)

list:
	@echo "Available targets:"
	@for t in $(TARGETS); do echo "  $$t"; done

run:
ifndef TARGET
	$(error Usage: make run TARGET=build/assignments/assignment-01/student-2023200000738)
endif
	./$(TARGET)

clean:
	rm -rf build

help:
	@echo "Usage:"
	@echo "  make                 Build all C++ programs into build/"
	@echo "  make build-all       Build all C++ programs into build/"
	@echo "  make list            List all build targets"
	@echo "  make run TARGET=...  Run a built binary"
	@echo "  make clean           Remove the build/ directory"
