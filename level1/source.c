/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   source.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adnen <adnen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 01:00:10 by adnen             #+#    #+#             */
/*   Updated: 2026/08/12 02:35:43 by adnen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int main(void)
{
	char	input[256];
    char	*password;

    password = "__stack_check";
    printf("Please enter key: ");
    scanf("%s", input);
    if (strcmp(input, password) == 0)
        printf("Good job.\n");
    else
        printf("Nope.\n");
    return (0);
}