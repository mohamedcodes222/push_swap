#include "push_swap.h"
#include <limits.h>

long long	ft_atoll(char *str)
{
	long long	n;
	int			sign;
	int			i;

	n = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -1;
	while (str[i])
		n = n * 10 + (str[i++] - '0');
	return (n * sign);
}

int	check_overflow(char *str, int *value)
{
	long long	n;

	n = ft_atoll(str);
	if (n > INT_MAX || n < INT_MIN)
		return (0);
	*value = (int)n;
	return (1);
}