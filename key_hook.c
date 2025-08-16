/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_hook.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 07:50:38 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/09 10:07:48 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	scan_player(t_map *map)
{
	map->player.x = 0;
	map->player.y = 0;
	while (map->player.x < map->x)
	{
		while (map->player.y < map->y)
		{
			if (map->array[map->player.x][map->player.y] == 'P')
				break ;
			map->player.y++;
		}
		if (map->array[map->player.x][map->player.y] == 'P')
			break ;
		map->player.y = 0;
		map->player.x++;
	}
}

int	key_hook(int keysym, t_map *map)
{
	scan_player(map);
	if (keysym == ESC)
		return (ft_close(map));
	else if (map->exit == 1)
		return (0);
	else if (keysym == UP)
		move_up(map);
	else if (keysym == DOWN)
		move_down(map);
	else if (keysym == RIGHT)
		move_right(map);
	else if (keysym == LEFT)
		move_left(map);
	return (0);
}
