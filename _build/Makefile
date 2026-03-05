WORKSPACE = $(strip ..)

DIR_CODE  = $(strip $(WORKSPACE)/code)
DIR_BIN   = $(strip $(WORKSPACE)/bin)
DIR_OBJ   = $(strip $(WORKSPACE)/obj)

C_SRC        = $(shell find $(DIR_CODE) -iname "*.c")
DIR_C_SRC    = $(patsubst %/, %, $(sort $(dir $(C_SRC))))

C_HEADER     = $(shell find $(DIR_CODE) -iname "*.h")
DIR_C_HEADER = $(patsubst %/, %, $(sort $(dir $(C_HEADER))))

C_OBJ        = $(patsubst $(DIR_CODE)/%.c, $(DIR_OBJ)/%.o, $(C_SRC))

DIR_C_HEADER_INCLUDE = $(addprefix -I, $(DIR_C_HEADER))

# Recursively find ALL .d files anywhere under obj/
C_DEPS = $(shell find $(DIR_OBJ) -name "*.d" 2>/dev/null)

TARGET = $(DIR_BIN)/main_exe

DEP           = -MMD -MP -MF $(@:.o=.d)
CFLAGS        = -Wall -Werror
MKDIR         = mkdir -p
RM            = rm -rf

.PHONY : all clean run

all : $(TARGET)

$(TARGET) : $(C_OBJ)
	@if [ ! -d $(dir $@) ]; then					\
		echo; 										\
		echo "Creating Directory : $(dir $@)"; 		\
		echo; 										\
		$(MKDIR) $(dir $@); 						\
	fi

	gcc $^ -o $@

$(DIR_OBJ)/%.o : $(DIR_CODE)/%.c
	@if [ ! -d $(dir $@) ]; then					\
		echo; 										\
		echo "Creating Directory : $(dir $@)"; 	\
		echo; 										\
		$(MKDIR) $(dir $@); 						\
	fi

	gcc $(CFLAGS) $(DIR_C_HEADER_INCLUDE) $(DEP) -c $< -o $@

clean :
	$(RM) $(DIR_BIN) $(DIR_OBJ)
	@[ -d ../.settings ] && $(RM) ../.settings/* || true
	@echo

run :
	$(TARGET)

temp :
	@echo $(DIR_C_HEADER_INCLUDE)
	@echo $(DIR_C_SRC)
	@echo $(DIR_C_HEADER)
	@echo
	@echo $(C_OBJ)
	@echo
	@echo $(C_DEPS)
	@echo

-include $(C_DEPS)
