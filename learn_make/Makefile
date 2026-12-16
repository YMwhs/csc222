# error handling: -k when running to continue running even if it errors, -
# before a command to suppress the error, -i to make this happen for every
# command
new_contents = "hello:\n\ttouch inside_file"
all: 
	mkdir -p subdir
	printf $(new_contents) | sed -e 's/^ //' > subdir/makefile
	cd subdir && $(MAKE)
clean:
	rm -rf subdir
