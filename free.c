/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 07:51:18 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/29 12:25:37 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_free_array(char **arr, int i)
{
	if (!arr)
		return (0);
	while (i > 0)
	{
		i--;
		if (arr[i])
		{
			free(arr[i]);
			arr[i] = NULL;
		}
	}
	free(arr);
	return (0);
}

// void	ft_exit_free(t_map *map)
// {
// 	int (i);
// 	if (map == NULL)
// 	{
// 		ft_printf("Error: map is NULL\n");
// 		exit(EXIT_FAILURE);
// 	}
// 	if (map->array)
// 	{
// 		i = 0;
// 		while (map->array[i])
// 		{
// 			free(map->array[i]);
// 			map->array[i] = NULL;
// 		}
// 		free(map->array);
// 		map->array = NULL;
// 	}
// 	if (map->copy)
// 	{
// 		i = 0;
// 		while (map->copy[i])
// 		{
// 			free(map->copy[i]);
// 			map->array[i] = NULL;
// 		}
// 		free(map->copy);
// 		map->copy = NULL;
// 	}
// 	if (map->file)
// 	{
// 		free(map->file);
// 		map->file = NULL;
// 	}
// 	if (map->line)
// 	{
// 		free(map->line);
// 		map->line = NULL;
// 	}
// 	ft_printf("Exiting due to error\n");
// 	exit(EXIT_FAILURE);
// }

static void	free_2d_array(char **array)
{
	int	i;

	if (!array)
		return ;
	i = 0;
	while (array[i])
	{
		free(array[i]);
		array[i] = NULL;
		i++;
	}
	free(array);
	array = NULL;
}

static void	free_map_strings(t_map *map)
{
	if (map->file)
	{
		free(map->file);
		map->file = NULL;
	}
	if (map->line)
	{
		free(map->line);
		map->line = NULL;
	}
}

void	ft_exit_free(t_map *map)
{
	if (!map)
	{
		ft_printf("Error: map is NULL\n");
		exit(EXIT_FAILURE);
	}
	if (map->array)
		free_2d_array(map->array);
	if (map->copy)
		free_2d_array(map->copy);
	free_map_strings(map);
	ft_printf("Exiting due to error\n");
	exit(EXIT_FAILURE);
}
