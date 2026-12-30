CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -g
LDFLAGS := -lGL -lGLU -lglut
SHELL := /bin/bash

.PHONY: all build-all list run clean help

all: build-all

# NUL-delimited paths keep lab filenames containing spaces intact.
build-all:
	@find labs assignments projects tests -name '*.cpp' -print0 | while IFS= read -r -d '' source; do \
		target="build/$${source%.cpp}"; \
		mkdir -p "$$(dirname "$$target")"; \
		$(CXX) $(CXXFLAGS) "$$source" -o "$$target" $(LDFLAGS) || exit 1; \
	done

# Direct targets also work for individual sources without spaces in their names.
build/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@ $(LDFLAGS)

list:
	@echo "Available targets:"
	@find labs assignments projects tests -name '*.cpp' -print0 | while IFS= read -r -d '' source; do \
		echo "  build/$${source%.cpp}"; \
	done

run:
ifndef TARGET
	$(error Usage: make run TARGET=build/assignments/assignment-01/student-2023200000738)
endif
	./"$(TARGET)"

clean:
	rm -rf build

help:
	@echo "Usage:"
	@echo "  make                 Build all C++ programs into build/"
	@echo "  make build-all       Build all C++ programs into build/"
	@echo "  make list            List all build targets"
	@echo "  make run TARGET=...  Run a built binary"
	@echo "  make clean           Remove the build/ directory"
