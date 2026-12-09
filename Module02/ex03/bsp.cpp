/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/01 03:24:29 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/01 13:24:47 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

#include "Point.hpp"
#include <iostream> // para std::cout

#include "Point.hpp"
#include <iostream>

bool bsp(Point const a, Point const b, Point const c, Point const point) {
    // --- Aresta AB ---
    Fixed ab_x = b.getX() - a.getX();
    Fixed ab_y = b.getY() - a.getY();
    Fixed ap_x = point.getX() - a.getX();
    Fixed ap_y = point.getY() - a.getY();
    Fixed cross1 = ab_x * ap_y - ab_y * ap_x;

    // --- Aresta BC ---
    Fixed bc_x = c.getX() - b.getX();
    Fixed bc_y = c.getY() - b.getY();
    Fixed bp_x = point.getX() - b.getX();
    Fixed bp_y = point.getY() - b.getY();
    Fixed cross2 = bc_x * bp_y - bc_y * bp_x;

    // --- Aresta CA ---
    Fixed ca_x = a.getX() - c.getX();
    Fixed ca_y = a.getY() - c.getY();
    Fixed cp_x = point.getX() - c.getX();
    Fixed cp_y = point.getY() - c.getY();
    Fixed cross3 = ca_x * cp_y - ca_y * cp_x;

    // --- Verificações ---

    if (cross1 == 0 || cross2 == 0 || cross3 == 0) {
        return false;
    }

    bool all_positive = (cross1 > 0) && (cross2 > 0) && (cross3 > 0);
    bool all_negative = (cross1 < 0) && (cross2 < 0) && (cross3 < 0);
    return (all_positive || all_negative);
}