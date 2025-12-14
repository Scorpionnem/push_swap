NAME := push_swap
BONUS_NAME := checker

OBJ_DIR := ./obj/
INCLUDE_DIRS := ./includes/ ./libft/ ./gnl/

INCLUDE_DIRS := $(addprefix -I, $(INCLUDE_DIRS))

MAKE := @make --no-print-directory

SOURCE_DIR := ./src/

OBJ_DIR := ./obj/
OBJECTS = $(SOURCES:.c=.o)

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

GNL_DIR = gnl
GNL = $(GNL_DIR)/gnl.a

# FILES

C_FILES :=	main utils

C_FILES += stacks/add_back stacks/add_front stacks/stack_clear stacks/stack_delone stacks/stack_last stacks/stack_new stacks/stack_size

C_FILES += mooves/push mooves/reverse_rotate mooves/rotate mooves/swap

C_FILES += parser/merge parser/parser

C_FILES += sorting/utils sorting/costs sorting/find sorting/sort

# FILES

# BONUS_FILES

BONUS_C_FILES := bonus/main bonus/utils bonus/mooves

BONUS_C_FILES += bonus/stacks/add_back bonus/stacks/add_front bonus/stacks/stack_clear bonus/stacks/stack_delone bonus/stacks/stack_last bonus/stacks/stack_new bonus/stacks/stack_size

BONUS_C_FILES += bonus/parser/merge bonus/parser/parser

BONUS_C_FILES += bonus/mooves/push bonus/mooves/reverse_rotate bonus/mooves/rotate bonus/mooves/swap

# BONUS_FILES

C_FILES := $(addsuffix .c, $(C_FILES))
BONUS_C_FILES := $(addsuffix .c, $(BONUS_C_FILES))

SOURCES := $(addprefix $(SOURCE_DIR), $(C_FILES))
BONUS_SOURCES := $(addprefix $(SOURCE_DIR), $(BONUS_C_FILES))

OBJECTS := $(addprefix $(OBJ_DIR), $(C_FILES:.c=.o))
BONUS_OBJECTS := $(addprefix $(OBJ_DIR), $(BONUS_C_FILES:.c=.o))

DEPS := $(addprefix $(OBJ_DIR), $(C_FILES:.c=.d))

CFLAGS = -MP -MMD -Wall -Werror -Wextra -g

all: $(LIBFT) $(NAME)

bonus: $(LIBFT) $(GNL) $(BONUS_NAME)

$(OBJECTS): $(OBJ_DIR)%.o : $(SOURCE_DIR)%.c
	@cc $(CFLAGS) $(INCLUDE_DIRS) -c $< -o $@

$(BONUS_OBJECTS): $(OBJ_DIR)%.o : $(SOURCE_DIR)%.c
	@cc $(CFLAGS) $(INCLUDE_DIRS) -c $< -o $@

$(OBJ_DIR):
	@(cd $(SOURCE_DIR) && find . -type d -exec mkdir -p -- $(shell pwd)/$(OBJ_DIR){} \;)

$(NAME): $(OBJ_DIR) $(OBJECTS)
	@cc $(OBJECTS) -o $(NAME) $(LIBFT)
	@echo "\033[0;32mCompiled $(NAME)\033[0m"

$(BONUS_NAME): $(OBJ_DIR) $(BONUS_OBJECTS)
	@cc $(BONUS_OBJECTS) -o $(BONUS_NAME) $(LIBFT) $(GNL)
	@echo "\033[0;32mCompiled $(BONUS_NAME)\033[0m"

$(LIBFT):
	@make -C $(LIBFT_DIR) --no-print-directory
	@echo "\033[0;32mCompiled $(LIBFT)\033[0m"

$(GNL):
	@make -C $(GNL_DIR) --no-print-directory
	@echo "\033[0;32mCompiled $(GNL)\033[0m"

clean:
	@rm -rf $(OBJ_DIR)
	@make -C $(LIBFT_DIR) clean --no-print-directory
	@make -C $(GNL_DIR) clean --no-print-directory
	@echo "\033[0;32mCleaned objects\033[0m"

fclean:
	$(MAKE) clean
	@make -C $(LIBFT_DIR) fclean --no-print-directory
	@make -C $(GNL_DIR) fclean --no-print-directory
	@rm -f $(NAME)
	@rm -f $(BONUS_NAME)
	@echo "\033[0;32mCleaned everything\033[0m"

re: fclean all

.PHONY: all clean fclean re

-include $(DEPS)