hey: one two
	# outputs hey because its the targets name
	echo $@
	# outptus the prerequisites
	echo $?
	# outputs the FIRST prerequistie
	echo $<
	
	touch hey
one:
	touch one
two:
	touch two
clean:
	rm -f hey one two
