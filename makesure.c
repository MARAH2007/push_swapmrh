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
