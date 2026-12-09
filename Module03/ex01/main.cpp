/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 02:25:24 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 01:28:27 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main() {
	std::cout << "\n\033[1;35m=== TESTE 1: Construção e Destrução (ClapTrap) ===\033[0m" << std::endl;
	{
		ClapTrap clap("Clappy");
	}

	std::cout << "\n\033[1;35m=== TESTE 2: Construção e Destrução (ScavTrap) ===\033[0m" << std::endl;
	{
		ScavTrap scav("Scavvy");
	}
	// Observe: ClapTrap construtor → ScavTrap construtor → ScavTrap destrutor → ClapTrap destrutor

	std::cout << "\n\033[1;35m=== TESTE 3: Atributos do ScavTrap ===\033[0m" << std::endl;
	ScavTrap scav1("Guardião");
	std::cout << "Nome: " << scav1.getName() << std::endl;
	std::cout << "HP: " << scav1.getHitPoints() << std::endl;
	std::cout << "Energia: " << scav1.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << scav1.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 4: Ataque do ScavTrap (sobrescrito) ===\033[0m" << std::endl;
	scav1.attack("Inimigo");

	std::cout << "\n\033[1;35m=== TESTE 5: Habilidade especial (guardGate) ===\033[0m" << std::endl;
	scav1.guardGate();

	std::cout << "\n\033[1;35m=== TESTE 6: ScavTrap recebendo dano ===\033[0m" << std::endl;
	ScavTrap scav2("Lutador");
	scav2.takeDamage(30);
	scav2.takeDamage(80); // Deve morrer

	std::cout << "\n\033[1;35m=== TESTE 7: ScavTrap se reparando ===\033[0m" << std::endl;
	ScavTrap scav3("Reparador");
	scav3.takeDamage(40);
	scav3.beRepaired(25);
	scav3.beRepaired(30);

	std::cout << "\n\033[1;35m=== TESTE 8: Esgotamento de energia do ScavTrap ===\033[0m" << std::endl;
	ScavTrap scav4("Energético");
	for (int i = 0; i < 52; i++)
	{ // 50 energia + 2 extras
		scav4.attack("Alvo");
	}

	std::cout << "\n\033[1;35m=== TESTE 9: Cópia de ScavTrap ===\033[0m" << std::endl;
	ScavTrap original("Original");
	original.takeDamage(20);
	ScavTrap copia(original);
	std::cout << "Original HP: " << original.getHitPoints() << std::endl;
	std::cout << "Cópia HP: " << copia.getHitPoints() << std::endl;
	copia.beRepaired(10);
	std::cout << "Original HP após modificar cópia: " << original.getHitPoints() << std::endl;
	std::cout << "Cópia HP após modificar: " << copia.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 10: Atribuição de ScavTrap ===\033[0m" << std::endl;
	ScavTrap alvo1("Alvo1");
	ScavTrap alvo2("Alvo2");
	alvo1.takeDamage(15);
	alvo2 = alvo1;
	std::cout << "Alvo1 HP: " << alvo1.getHitPoints() << std::endl;
	std::cout << "Alvo2 HP: " << alvo2.getHitPoints() << std::endl;
	alvo2.beRepaired(5);
	std::cout << "Alvo1 HP após modificar Alvo2: " << alvo1.getHitPoints() << std::endl;
	std::cout << "Alvo2 HP após modificar: " << alvo2.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 11: Comparação ClapTrap vs ScavTrap ===\033[0m" << std::endl;
	ClapTrap clapNormal("ClapNormal");
	ScavTrap scavFort("ScavFort");

	std::cout << "ClapTrap HP: " << clapNormal.getHitPoints() << std::endl;
	std::cout << "ScavTrap HP: " << scavFort.getHitPoints() << std::endl;
	std::cout << "ClapTrap Dano: " << clapNormal.getAttackDamage() << std::endl;
	std::cout << "ScavTrap Dano: " << scavFort.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 12: ScavTrap sobrevivendo com 1 HP ===\033[0m" << std::endl;
	ScavTrap survivor("Sobrevivente");
	survivor.takeDamage(99);
	std::cout << "HP após dano de 99: " << survivor.getHitPoints() << std::endl;
	survivor.attack("Inimigo");
	survivor.beRepaired(1);
	std::cout << "HP após reparo: " << survivor.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 13: Múltiplos ScavTraps independentes ===\033[0m" << std::endl;
	ScavTrap s1("Scav1");
	ScavTrap s2("Scav2");
	ScavTrap s3("Scav3");

	s1.takeDamage(10);
	s2.takeDamage(20);
	s3.takeDamage(30);

	std::cout << "Scav1 HP: " << s1.getHitPoints() << std::endl;
	std::cout << "Scav2 HP: " << s2.getHitPoints() << std::endl;
	std::cout << "Scav3 HP: " << s3.getHitPoints() << std::endl;

	std::cout << "\n\033[1;32m=== FIM DOS TESTES ===\033[0m" << std::endl;
	return 0;
}