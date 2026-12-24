#include "shell.h"

/**
 * run_command - runs a command in a child process
 * @args: NULL-terminated array of command and arguments
 * @name: name of the shell (argv[0])
 * @count: current command number
 *
 * Return: nothing
 */
void run_command(char **args, char *name, int count)
{
	pid_t pid;
	int status;

	if (access(args[0], X_OK) != 0)
	{
		fprintf(stderr, "%s: %d: %s: not found\n",
			name, count, args[0]);
		return;
	}
	pid = fork();
	if (pid == -1)
	{
		perror(name);
		return;
	}
	if (pid == 0)
	{
		execve(args[0], args, environ);
		perror(name);
		_exit(126);
	}
	waitpid(pid, &status, 0);
}
