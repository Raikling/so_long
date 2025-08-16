/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 07:51:57 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/27 19:38:17 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	move_resume(t_map *map, int *x, int *y, int direction)
{
	if (direction == UP)
		*x -= 1;
	if (direction == DOWN)
		*x += 1;
	if (direction == LEFT)
		*y -= 1;
	if (direction == RIGHT)
		*y += 1;
	if (*x < 0 || *x >= map->x || *y < 0 || *y >= map->y)
		return ;
	if (map->array[*x][*y] == 'E' && map->c == 0)
		return (ft_win(map));
	if (map->array[*x][*y] == 'C')
	{
		map->array[*x][*y] = '0';
		map->c--;
	}
}

void	move_up(t_map *map)
{
	int (x), (y);
	x = map->player.x;
	y = map->player.y;
	if (x > 0 && map->array[x - 1][y] != '1')
	{
		move_resume(map, &x, &y, UP);
		if (map->array[x][y] == 'E' && (map->c != 0 || map->exit == 1))
			return ;
		map->moves++;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			y * IMG_PXL, map->player.x * IMG_PXL);
		map->array[map->player.x][y] = '0';
		map->player.x = x;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			y * IMG_PXL, x * IMG_PXL);
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.player, \
			y * IMG_PXL, x * IMG_PXL);
		map->array[x][y] = 'P';
		print_movements(map);
	}
}

void	move_down(t_map *map)
{
	int (x), (y);
	x = map->player.x;
	y = map->player.y;
	if (x < map->x && map->array[x + 1][y] != '1')
	{
		move_resume(map, &x, &y, DOWN);
		if (map->array[x][y] == 'E' && (map->c != 0 || map->exit == 1))
			return ;
		map->moves++;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			y * IMG_PXL, map->player.x * IMG_PXL);
		map->array[map->player.x][y] = '0';
		map->player.x = x;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			y * IMG_PXL, x * IMG_PXL);
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.player, \
			y * IMG_PXL, x * IMG_PXL);
		map->array[x][y] = 'P';
		print_movements(map);
	}
}

void	move_right(t_map *map)
{
	int (x), (y);
	x = map->player.x;
	y = map->player.y;
	if (y < map->y && map->array[x][y + 1] != '1')
	{
		move_resume(map, &x, &y, RIGHT);
		if (map->array[x][y] == 'E' && (map->c != 0 || map->exit == 1))
			return ;
		map->moves++;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			map->player.y * IMG_PXL, x * IMG_PXL);
		map->array[x][map->player.y] = '0';
		map->player.y = y;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			y * IMG_PXL, x * IMG_PXL);
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.player, \
			y * IMG_PXL, x * IMG_PXL);
		map->array[x][y] = 'P';
		print_movements(map);
	}
}

void	move_left(t_map *map)
{
	int (x), (y);
	x = map->player.x;
	y = map->player.y;
	if (y > 0 && map->array[x][y - 1] != '1')
	{
		move_resume(map, &x, &y, LEFT);
		if (map->array[x][y] == 'E' && (map->c != 0 || map->exit == 1))
			return ;
		map->moves++;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			map->player.y * IMG_PXL, x * IMG_PXL);
		map->array[x][map->player.y] = '0';
		map->player.y = y;
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.floor, \
			y * IMG_PXL, x * IMG_PXL);
		mlx_put_image_to_window(map->mlx, map->wnd, map->img.player, \
			y * IMG_PXL, x * IMG_PXL);
		map->array[x][y] = 'P';
		print_movements(map);
	}
}
