/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 15:18:27 by eteixeir          #+#    #+#             */
/*   Updated: 2026/10/29 11:37:06 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_H
#define WHATEVER_H

template <typename T> void swap(T &a, T &b)
{
    T aux(a);
    a = b;
    b = aux;
}

template <typename T> T min(T &a, T &b)
{
    return a < b ? a : b;
}

template <typename T> T max(T &a, T &b)
{
    return a > b ? a : b;
}

#endif
