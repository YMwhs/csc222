# Implicit rules
CC = gcc # flagging for implicit
CFLAGS = -g  # flagging for implicit rules turn on debug info
# implicit rule 1: blah is build with the c linker
# implict rule 2: blah.o is build with the c complilation xplitic rule
blah: blah.o
blah.c:
	echo "int main() {return 0; }" > blah.c
clean:
	rm -f blah*
