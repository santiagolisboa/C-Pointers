/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 08:56:09 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/05 11:19:52 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	premier;
	int	dernier;
	int	echange;

	premier = 0;
	dernier = size - 1;
	while (premier < (size / 2))
	{
		echange = tab[premier];
		tab[premier] = tab[dernier];
		tab[dernier] = echange;
		premier++;
		dernier--;
	}
}
/*
int main(void)
{
	int	tab[] = {1, 2, 3, 4, 5};
	int	size;
	int	premier;

	size = sizeof(tab) / sizeof(tab[0]);
	premier = 0;
	
	printf("Avant : ");
	while(premier < size)
        {
                printf("%d, ", tab[premier]);
                premier++;
        }

	printf("\n");

	printf("Apres : ");
	premier = 0;
	ft_rev_int_tab(tab, size);
	while(premier < size)
	{
		printf("%d, ", tab[premier]);
		premier++;
	}


	return (0);
}*/
