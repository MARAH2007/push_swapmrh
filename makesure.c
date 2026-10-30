int	is_a_valid(char *str)
{
	int	i;

	i = 0;
	if (!str || str[0] == '\0')
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (48 > str[i] || str[i] > 57)
			return (0);
		i++;
	}
	return (1);
}

int	compare_limit(char *str, char *limit)
{
	int	i;

	i = 0;
	while (str[i] && limit[i])
	{
		if (str[i] > limit[i])
			return (0);
		if (str[i] < limit[i])
			return (1);
		i++;
	}
	return (1);
}

int	check_int_range(char *str)
{
	int		i;
	int		len;
	int		sign;
	char	*limit;

	i = 0;
	len = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] == '0')
		i++;
	while (str[i + len])
		len++;
	if (len > 10)
		return (0);
	if (len < 10)
		return (1);
	if (sign == 1)
		limit = "2147483647";
	else
		limit = "2147483648";
	return (compare_limit(&str[i], limit));
}
