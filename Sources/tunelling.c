/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tunelling.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bkaras-g <bkaras-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:05:36 by bkaras-g          #+#    #+#             */
/*   Updated: 2025/08/05 11:19:23 by bkaras-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"



int	ft_tunelling(int fd_infile, int fd_outfile, char *argv[])
{
	dup2(fd_infile, STDIN_FILENO);
	close(fd_infile);
	dup2(fd_outfile, STDOUT_FILENO);
	close(fd_outfile);
	(void)argv;
	return (1);
}


