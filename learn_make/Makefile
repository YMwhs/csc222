one = export blah = "I was set!"; echo $$blah

define two
export blah="I was set!"
echo $$blah
endef

all:
	@echo "This prints I was set"
	@$(one)
	@echo "This does not print i was set"
	@$(two)
