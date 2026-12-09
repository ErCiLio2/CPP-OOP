/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 09:11:42 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/16 10:21:53 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"

class MateriaSource: public IMateriaSource
{
private:
	AMateria* templates[4];
public:
	MateriaSource(/* args */);
	MateriaSource(const MateriaSource& other);
	MateriaSource&operator=(const MateriaSource& other);
	virtual ~MateriaSource();

	virtual void learnMateria(AMateria* m);
    virtual AMateria* createMateria(std::string const & type);
};


#endif