# Export directive takes a variable and sets it in the environment for shell
# commands
new_contents = "hello:\n\techo \$$(cooly)"

all:
	mkdir -p subdir
	printf $(new_contents) | sed -e 's/^ //^' > subdir/makefile
	@echo "---MAKEFILE CONTENTS---"
	@cd subdir && cat makefile
	@echo "---END MAKEFILE CONTENTS---"
	cd subdir && $(MAKE)

#variables and exports that are set and affeected globally
cooly = "The subdirectory can see me!"
export cooly
# This nullifies the line above: unexport cooly
clean:
	rm -rf subdir
