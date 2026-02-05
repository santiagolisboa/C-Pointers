/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:56:39 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/05 11:19:33 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a / *b;
	*b = *a % *b;
	*a = temp;
}
/*
int main(void)
{

	int	a;
	int	b;

	a = 10;
	b = 2;

	ft_ultimate_div_mod(&a, &b);
	printf("result : %d \n", a);
	printf("remainder : %d \n", b);

	return(0);
}*/
