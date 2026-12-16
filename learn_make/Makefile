objects = foo.o bar.o all.o
all: $(objects)
	$(CC) $^ -o all
# the syntax for statis is targets: target pattern: prereq pattern
$(objects): %.o: %.c
	$(CC) -c $^ -o $@
all.c:
	echo "int main() { return 0; }" > all.c
%.c:
	touch $@
clean:
	rm -f *.c *.o all
