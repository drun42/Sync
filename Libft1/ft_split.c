/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dshofer <dshofer@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:23:51 by dshofer           #+#    #+#             */
/*   Updated: 2026/12/08 21:50:47 by dshofer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
	
static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	cnt;

	cnt = 0;
	i = 0;
	while(s[i])
	{
		while(s[i] && s[i] == c)
			i++;
		if(s[i])
		{
			while(s[i] && s[i] != c)
				i++;
			cnt ++;
			while(s[i] && s[i] == c)
				i ++;
		}
	return (cnt);
}


