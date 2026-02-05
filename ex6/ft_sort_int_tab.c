/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 09:46:55 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/05 11:16:34 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	premier;
	int	tmp;

	while (size > 1)
	{
		premier = 0;
		while (premier < size -1)
		{
			if (tab[premier] > tab[premier + 1])
			{
				tmp = tab[premier];
				tab[premier] = tab[premier +1];
				tab[premier + 1] = tmp;
			}
			premier++;
		}
		size--;
	}
}
/*
int	main(void)
{
	int	tab[] = {3, 9, 6, 1, 7};
	int	size;
	int	premier;
	size = sizeof(tab) / sizeof(tab[0]);
	
	premier = 0;
	ft_sort_int_tab(tab, size);
	while (premier < size)
	{
		printf("%d ", tab[premier]);
		premier++;
	}
	printf("\n");
	return(0);	
}*/
