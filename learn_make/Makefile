thing_right := $(wildcard "*.o")
all: one two three four

# Fails, because  $thing_wrong is in the string "*.o"
one: $(thing_wrong)

# stays as *.o since there is no files to match
two: *.o

# works (does nothing)
three: $(thing_right)

# same as the 3rd rule just without variable
four: $(wildcard *.o)
