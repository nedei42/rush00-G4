/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marabate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 13:42:18 by marabate          #+#    #+#             */
/*   Updated: 2026/02/07 21:50:49 by marabate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_putchar(char c);

void    rush00(int x, int y)
{
    char    tab[y][x];
    int     hauteur;
    int     longeur;

    if (x <= 0 || y <= 0)
        return;

    hauteur = 0;
    while (hauteur < y)
    {
        longeur = 0;
        while (longeur < x)
        {
            tab[hauteur][longeur] = ' ';
            longeur++;
        }
        hauteur++;
    }

    tab[0][0] = 'A';
    if (x > 1)
        tab[0][x - 1] = 'C';
    if (y > 1)
        tab[y - 1][0] = 'C';
    if (x > 1 && y > 1)
        tab[y - 1][x - 1] = 'A';

    hauteur = 1;
    while (hauteur < y - 1)
    {
        tab[hauteur][0] = 'B';
        if (x > 1)
            tab[hauteur][x - 1] = 'B';
        hauteur++;
    }

    longeur = 1;
    while (longeur < x - 1)
    {
        tab[0][longeur] = 'B';
        if (y > 1)
            tab[y - 1][longeur] = 'B';
        longeur++;
    }

    hauteur = 0;
    while (hauteur < y)
    {
        longeur = 0;
        while (longeur < x)
        {
            ft_putchar(tab[hauteur][longeur]);
            longeur++;
        }
        ft_putchar('\n');
        hauteur++;
    }
}
