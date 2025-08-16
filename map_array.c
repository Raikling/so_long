/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_array.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 07:51:50 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/29 12:22:06 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

// void	map_array(t_map *map)
// {
// 	int		fd;
// 	char	*temp;

// 	map->x = 0;
// 	map->line = NULL;
// 	map->file = NULL;
// 	fd = open(map->filename, O_RDONLY);
// 	if (fd == -1)
// 		error_openfile();
// 	while (1)
// 	{
// 		map->line = get_next_line(fd);
// 		if (!map->line)
// 			break ;
// 		if (!map->line[0])
// 		{
// 			free(map->line);
// 			map->line = NULL;
// 			continue ;
// 		}
// 		temp = map->file;
// 		map->file = ft_strjoin(map->file, map->line);
// 		if (!map->file)
// 		{
// 			free(temp);
// 			free(map->line);
// 			map->line = NULL;
// 			close(fd);
// 			ft_exit_free(map);
// 		}
// 		free(temp);
// 		free(map->line);
// 		map->line = NULL;
// 		map->x++;
// 	}
// 	close(fd);
// 	map->array = ft_split(map->file, '\n');
// 	map->copy = ft_split(map->file, '\n');
// 	if (!map->array || !map->copy)
// 		ft_exit_free(map);
// 	free(map->file);
// 	map->file = NULL;
// }

static void	read_map_file(t_map *map, int fd)
{
	char	*temp;

	while (1)
	{
		map->line = get_next_line(fd);
		if (!map->line)
			break ;
		if (!map->line[0])
		{
			free(map->line);
			map->line = NULL;
			continue ;
		}
		temp = map->file;
		map->file = ft_strjoin(map->file, map->line);
		if (!map->file)
		{
			free(temp);
			free(map->line);
			ft_exit_free(map);
		}
		free(temp);
		free(map->line);
		map->x++;
	}
}

static void	validate_and_split_map(t_map *map)
{
	map->array = ft_split(map->file, '\n');
	map->copy = ft_split(map->file, '\n');
	if (!map->array || !map->copy)
		ft_exit_free(map);
	free(map->file);
	map->file = NULL;
}

void	map_array(t_map *map)
{
	int	fd;

	map->x = 0;
	map->file = NULL;
	fd = open(map->filename, O_RDONLY);
	if (fd == -1)
		error_openfile();
	read_map_file(map, fd);
	close(fd);
	validate_and_split_map(map);
}
