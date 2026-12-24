#include "shell.h"

/**
 * read_line - reads a line from standard input
 *
 * Return: the line read, or NULL on EOF or error
 */
char *read_line(void)
{
	char *line = NULL;
	size_t size = 0;

	if (getline(&line, &size, stdin) == -1)
	{
		free(line);
		return (NULL);
	}
	return (line);
}

/**
 * split_line - splits a line into words
 * @line: the line to split
 *
 * Return: NULL-terminated array of words, or NULL on failure
 */
char **split_line(char *line)
{
	char **args;
	char *token;
	int i = 0;

	args = malloc(sizeof(char *) * (strlen(line) / 2 + 2));
	if (args == NULL)
		return (NULL);
	token = strtok(line, " \t\n");
	while (token != NULL)
	{
		args[i++] = token;
		token = strtok(NULL, " \t\n");
	}
	args[i] = NULL;
	return (args);
}
