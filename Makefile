SRC := main.was

DST := main.bcwas

CFLAGS := -std=c11 -Wall -Wextra -Wpedantic -fPIC -shared -O2 -fno-builtin 
LDLIBS := 

BUILD_DIR := build
std := std

all: $(DST)
$(DST): $(SRC) $(HEADERS)
	./was.bin $(SRC) -o $(BUILD_DIR)/$@
	./bcnasm.bin $(BUILD_DIR)/$@ $(BUILD_DIR)/$@.nasm
	$(MAKE) -C std
	nasm -f elf64 $(BUILD_DIR)/$@.nasm -o $(BUILD_DIR)/$@.o 
	gcc -nostartfiles -no-pie -o $(BUILD_DIR)/main.bin $(BUILD_DIR)/$@.o $(std)/runtime.o -ldl
	# Done.
clean:
	rm -rf $(BUILD_DIR)/*
	rm -f $(DST)
	$(MAKE) -C std clean