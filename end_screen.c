/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   end_screen.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 19:31:32 by aben-hzz          #+#    #+#             */
/*   Updated: 2025/03/27 19:33:21 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_close(t_map *map)
{
	if (map->img.floor)
		mlx_destroy_image(map->mlx, map->img.floor);
	if (map->img.collectible)
		mlx_destroy_image(map->mlx, map->img.collectible);
	if (map->img.wall)
		mlx_destroy_image(map->mlx, map->img.wall);
	if (map->img.player)
		mlx_destroy_image(map->mlx, map->img.player);
	if (map->img.exit)
		mlx_destroy_image(map->mlx, map->img.exit);
	if (map->wnd)
		mlx_destroy_window(map->mlx, map->wnd);
	map->wnd = NULL;
	ft_free_array(map->array, map->x);
	ft_free_array(map->copy, map->x);
	if (map->mlx)
	{
		mlx_destroy_display(map->mlx);
		free(map->mlx);
		map->mlx = NULL;
	}
	exit(EXIT_SUCCESS);
}

void	ft_win(t_map *map)
{
	map->exit = 1;
	map->moves++;
	mlx_clear_window(map->mlx, map->wnd);
	mlx_string_put(map->mlx, map->wnd, map->x / 2 * IMG_PXL, \
		map->y / 2 * IMG_PXL, 0xFFFA9E, "GG YOU WON");
	ft_printf("\n\x1b[33;01m🏆 YOU WON!! 🏆\x1b[0m\n");
	ft_close(map);
}
