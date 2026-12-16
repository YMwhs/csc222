# Recursive variables use =
one = one${later_variable}
# Simple variable use :=
two := two ${later_variable}

later_variable = later

all:
	echo $(one)
	echo $(two)
