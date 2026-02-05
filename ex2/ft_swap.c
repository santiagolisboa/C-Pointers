/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:23:13 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/05 11:21:26 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <unistd.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*
int main(void)
{
	int	jai;
	int	jaurai;

	jai = 29;
	jaurai = 30;

	ft_swap(&jai, &jaurai);
	printf("jaurai : %d \n", jai);
	printf("jai : %d \n", jaurai);
	return (0);
}*/
