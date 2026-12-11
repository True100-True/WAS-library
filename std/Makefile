SRC_rn := runtime.c
HDR_rn := stdio.h
DST_rn := runtime.o 

SRC_so := stdio.c 
HDR_so := stdio.h 
DST_so := stdio.so 

CC := cc
CFLAGS_so := -std=c11 -Wall -Wextra -Wpedantic -fPIC -shared -O2 -fno-builtin 
CFLAGS_rn := -std=c11 -Wall -Wextra -Wpedantic -fno-pie -no-pie -O2 -c  
LDLIBS := 

all: $(DST_so) $(DST_rn)
$(DST_so): $(SRC_so) $(HDR_so)
	$(CC) $(CFLAGS_so) $(SRC_so) -o $@ $(LDLIBS)
$(DST_rn): $(SRC_rn) $(HDR_rn)
	$(CC) $(CFLAGS_rn) $(SRC_rn) -o $@ $(LDLIBS)
clean:
	rm -f $(DST_so)
	rm -f $(DST_rn)