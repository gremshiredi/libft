/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rgremshi <rgremshi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:02:28 by rgremshi          #+#    #+#             */
/*   Updated: 2026/11/26 09:16:36 by rgremshi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	neddle_len;
	size_t	i;
	size_t	j;

	i = 0;
	if (*little == '\0')
		return ((char *)big);
	neddle_len = 0;
	while (little[neddle_len] != '\0')
		neddle_len++;
	if (neddle_len > len)
		return (NULL);
	while (i + neddle_len <= len && big[i] != '\0')
	{
		j = 0;
		while (j < neddle_len && big[i + j] == little[j])
		{
			j++;
		}
		if (j == neddle_len)
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}
