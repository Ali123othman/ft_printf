NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

AR = ar
ARFLAGS = rcs

SRCS = ft_printf.c \
       ft_handle_conversion.c \
       ft_print_char.c \
       ft_print_str.c \
       ft_print_ptr.c \
       ft_print_nbr.c \
       ft_print_unsigned.c \
       ft_print_hex.c

BONUS_SRCS = ft_printf_bonus.c \
             ft_formatter_bonus.c \
             ft_handle_conversion_bonus.c \
             ft_handle_int_bonus.c \
             ft_handle_str_bonus.c \
             ft_parse_bonus.c \
             ft_handle_char_bonus.c \
             ft_handle_hex_bonus.c \
             ft_handle_p_bonus.c \
             ft_handle_unit_bonus.c \
             ft_utils_bonus.c \
             ft_utils2_bonus.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

BONUS_MARK = .bonus

all: $(NAME)

$(NAME): $(OBJS)
	rm -f $(NAME) $(BONUS_MARK)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)

bonus: $(BONUS_MARK)

$(BONUS_MARK): $(BONUS_OBJS)
	rm -f $(NAME)
	$(AR) $(ARFLAGS) $(NAME) $(BONUS_OBJS)
	touch $(BONUS_MARK)

$(OBJS): %.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

$(BONUS_OBJS): %.o: %.c ft_printf_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_MARK)

re: fclean all

.PHONY: all bonus clean fclean re