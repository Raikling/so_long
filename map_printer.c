/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_printer.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 07:50:48 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/29 12:16:45 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	put_image(t_map *map, int x, int y, void *img)
{
	mlx_put_image_to_window(map->mlx, map->wnd, img, y * IMG_PXL, x * IMG_PXL);
}

void	map_printer(t_map *map)
{
	int (x), (y);
	x = 0;
	while (x < map->x)
	{
		y = 0;
		while (y < map->y)
		{
			if (map->array[x][y] == '1')
				put_image(map, x, y, map->img.wall);
			else if (map->array[x][y] == '0')
				put_image(map, x, y, map->img.floor);
			else if (map->array[x][y] == 'C')
				put_image(map, x, y, map->img.collectible);
			else if (map->array[x][y] == 'E')
				put_image(map, x, y, map->img.exit);
			else if (map->array[x][y] == 'P')
				put_image(map, x, y, map->img.player);
			y++;
		}
		x++;
	}
}

void	print_movements(t_map *map)
{
	char	*move;

	move = ft_itoa(map->moves);
	ft_printf("\x1b[33;01m");
	ft_printf("%s", move);
	ft_printf("\x1b[0m");
	ft_printf(" movements\n");
	free(move);
}
