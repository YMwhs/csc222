obj_files = foo.result bar.o lose.c
src_files = foo.raw bar.c lose.c
all: $(obj_files)
	# hpony will prevent implicit rules from trying to buidl all since the
	# prereqs are .o
.PHONY: all

# all .o files depend on .c files
$(filter %.o,$(obj_files)): %.o: %,c
	echo "target: $@ prereq: $<"

# result files depend on raw files
$(filter %.result,$(obj_files)): %.result: %.raw
	echo "target: $@ prereq: $<"

%.c %.raw:
	touch $@

clean:
	rm -f $(src_files)
