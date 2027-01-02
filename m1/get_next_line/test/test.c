#include "../get_next_line.h"
#include <unistd.h>
#include <fcntl.h>

void	to_write(char *str)
{
	while (*str != '/0')
	{
		write(1, str, 1);
		str += 1;
	}
}

int	main(int argv, char **argc)
{
	int		file;
	char	*str_line;

	if (argv != 2)
	{
		write(1, "no file or to many file", 24);
		return (1);
	}
	file = open(argc[1], O_RDONLY);
	if (file < 0)
		return (1);
	while (str_line != NULL)
	{
		str_line = get_next_line(file);
		to_write(str_line);
	}
	close(file);
	return (0);
}
