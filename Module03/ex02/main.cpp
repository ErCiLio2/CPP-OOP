/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 02:25:24 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 01:58:49 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
	std::cout << "\n\033[1;35m=== TESTE 1: Construção e Destrução (ClapTrap) ===\033[0m" << std::endl;
	{
		ClapTrap clap("Clappy");
	}

	std::cout << "\n\033[1;35m=== TESTE 2: Construção e Destrução (ScavTrap) ===\033[0m" << std::endl;
	{
		ScavTrap scav("Scavvy");
	}

	std::cout << "\n\033[1;35m=== TESTE 3: Construção e Destrução (FragTrap) ===\033[0m" << std::endl;
	{
		FragTrap frag("Fraggy");
	}

	std::cout << "\n\033[1;35m=== TESTE 4: Atributos do ScavTrap ===\033[0m" << std::endl;
	ScavTrap scav1("Guardião");
	std::cout << "Nome: " << scav1.getName() << std::endl;
	std::cout << "HP: " << scav1.getHitPoints() << std::endl;
	std::cout << "Energia: " << scav1.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << scav1.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 5: Atributos do FragTrap ===\033[0m" << std::endl;
	FragTrap frag1("Fragão");
	std::cout << "Nome: " << frag1.getName() << std::endl;
	std::cout << "HP: " << frag1.getHitPoints() << std::endl;
	std::cout << "Energia: " << frag1.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << frag1.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 6: Ataque do ScavTrap (sobrescrito) ===\033[0m" << std::endl;
	scav1.attack("Inimigo");

	std::cout << "\n\033[1;35m=== TESTE 7: Ataque do FragTrap (herdado) ===\033[0m" << std::endl;
	frag1.attack("Inimigo");

	std::cout << "\n\033[1;35m=== TESTE 8: Habilidade especial do ScavTrap (guardGate) ===\033[0m" << std::endl;
	scav1.guardGate();

	std::cout << "\n\033[1;35m=== TESTE 9: Habilidade especial do FragTrap (highFivesGuys) ===\033[0m" << std::endl;
	frag1.highFivesGuys();

	std::cout << "\n\033[1;35m=== TESTE 10: ScavTrap recebendo dano ===\033[0m" << std::endl;
	ScavTrap scav2("Lutador");
	scav2.takeDamage(30);
	scav2.takeDamage(80);

	std::cout << "\n\033[1;35m=== TESTE 11: FragTrap recebendo dano ===\033[0m" << std::endl;
	FragTrap frag2("LutadorFrag");
	frag2.takeDamage(50);
	frag2.takeDamage(60); // Deve morrer (50+60=110 > 100)

	std::cout << "\n\033[1;35m=== TESTE 12: ScavTrap se reparando ===\033[0m" << std::endl;
	ScavTrap scav3("Reparador");
	scav3.takeDamage(40);
	scav3.beRepaired(25);
	scav3.beRepaired(30);

	std::cout << "\n\033[1;35m=== TESTE 13: FragTrap se reparando ===\033[0m" << std::endl;
	FragTrap frag3("ReparadorFrag");
	frag3.takeDamage(60);
	frag3.beRepaired(30);
	frag3.beRepaired(40);

	std::cout << "\n\033[1;35m=== TESTE 14: Esgotamento de energia do ScavTrap ===\033[0m" << std::endl;
	ScavTrap scav4("Energético");
	for (int i = 0; i < 52; i++)
	{
		scav4.attack("Alvo");
	}

	std::cout << "\n\033[1;35m=== TESTE 15: Esgotamento de energia do FragTrap (100 energia) ===\033[0m" << std::endl;
	FragTrap frag4("EnergéticoFrag");
	for (int i = 0; i < 102; i++)
	{
		frag4.attack("Alvo");
	}

	std::cout << "\n\033[1;35m=== TESTE 16: Cópia de ScavTrap ===\033[0m" << std::endl;
	ScavTrap originalScav("OriginalScav");
	originalScav.takeDamage(20);
	ScavTrap copiaScav(originalScav);
	std::cout << "Original HP: " << originalScav.getHitPoints() << std::endl;
	std::cout << "Cópia HP: " << copiaScav.getHitPoints() << std::endl;
	copiaScav.beRepaired(10);
	std::cout << "Original HP após modificar cópia: " << originalScav.getHitPoints() << std::endl;
	std::cout << "Cópia HP após modificar: " << copiaScav.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 17: Cópia de FragTrap ===\033[0m" << std::endl;
	FragTrap originalFrag("OriginalFrag");
	originalFrag.takeDamage(30);
	FragTrap copiaFrag(originalFrag);
	std::cout << "Original HP: " << originalFrag.getHitPoints() << std::endl;
	std::cout << "Cópia HP: " << copiaFrag.getHitPoints() << std::endl;
	copiaFrag.beRepaired(15);
	std::cout << "Original HP após modificar cópia: " << originalFrag.getHitPoints() << std::endl;
	std::cout << "Cópia HP após modificar: " << copiaFrag.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 18: Atribuição de ScavTrap ===\033[0m" << std::endl;
	ScavTrap alvo1("Alvo1");
	ScavTrap alvo2("Alvo2");
	alvo1.takeDamage(15);
	alvo2 = alvo1;
	std::cout << "Alvo1 HP: " << alvo1.getHitPoints() << std::endl;
	std::cout << "Alvo2 HP: " << alvo2.getHitPoints() << std::endl;
	alvo2.beRepaired(5);
	std::cout << "Alvo1 HP após modificar Alvo2: " << alvo1.getHitPoints() << std::endl;
	std::cout << "Alvo2 HP após modificar: " << alvo2.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 19: Atribuição de FragTrap ===\033[0m" << std::endl;
	FragTrap alvoFrag1("FragAlvo1");
	FragTrap alvoFrag2("FragAlvo2");
	alvoFrag1.takeDamage(25);
	alvoFrag2 = alvoFrag1;
	std::cout << "FragAlvo1 HP: " << alvoFrag1.getHitPoints() << std::endl;
	std::cout << "FragAlvo2 HP: " << alvoFrag2.getHitPoints() << std::endl;
	alvoFrag2.beRepaired(10);
	std::cout << "FragAlvo1 HP após modificar FragAlvo2: " << alvoFrag1.getHitPoints() << std::endl;
	std::cout << "FragAlvo2 HP após modificar: " << alvoFrag2.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 20: Comparação ClapTrap vs ScavTrap vs FragTrap ===\033[0m" << std::endl;
	ClapTrap clapNormal("ClapNormal");
	ScavTrap scavFort("ScavFort");
	FragTrap fragFort("FragFort");

	std::cout << "ClapTrap HP: " << clapNormal.getHitPoints() << std::endl;
	std::cout << "ScavTrap HP: " << scavFort.getHitPoints() << std::endl;
	std::cout << "FragTrap HP: " << fragFort.getHitPoints() << std::endl;
	std::cout << "ClapTrap Dano: " << clapNormal.getAttackDamage() << std::endl;
	std::cout << "ScavTrap Dano: " << scavFort.getAttackDamage() << std::endl;
	std::cout << "FragTrap Dano: " << fragFort.getAttackDamage() << std::endl;
	std::cout << "ClapTrap Energia: " << clapNormal.getEnergyPoints() << std::endl;
	std::cout << "ScavTrap Energia: " << scavFort.getEnergyPoints() << std::endl;
	std::cout << "FragTrap Energia: " << fragFort.getEnergyPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 21: ScavTrap sobrevivendo com 1 HP ===\033[0m" << std::endl;
	ScavTrap survivorScav("SobreviventeScav");
	survivorScav.takeDamage(99);
	std::cout << "HP após dano de 99: " << survivorScav.getHitPoints() << std::endl;
	survivorScav.attack("Inimigo");
	survivorScav.beRepaired(1);
	std::cout << "HP após reparo: " << survivorScav.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 22: FragTrap sobrevivendo com 1 HP ===\033[0m" << std::endl;
	FragTrap survivorFrag("SobreviventeFrag");
	survivorFrag.takeDamage(99);
	std::cout << "HP após dano de 99: " << survivorFrag.getHitPoints() << std::endl;
	survivorFrag.attack("Inimigo");
	survivorFrag.beRepaired(1);
	std::cout << "HP após reparo: " << survivorFrag.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 23: Múltiplos ScavTraps independentes ===\033[0m" << std::endl;
	ScavTrap s1("Scav1");
	ScavTrap s2("Scav2");
	ScavTrap s3("Scav3");
	s1.takeDamage(10);
	s2.takeDamage(20);
	s3.takeDamage(30);
	std::cout << "Scav1 HP: " << s1.getHitPoints() << std::endl;
	std::cout << "Scav2 HP: " << s2.getHitPoints() << std::endl;
	std::cout << "Scav3 HP: " << s3.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 24: Múltiplos FragTraps independentes ===\033[0m" << std::endl;
	FragTrap f1("Frag1");
	FragTrap f2("Frag2");
	FragTrap f3("Frag3");
	f1.takeDamage(15);
	f2.takeDamage(30);
	f3.takeDamage(45);
	std::cout << "Frag1 HP: " << f1.getHitPoints() << std::endl;
	std::cout << "Frag2 HP: " << f2.getHitPoints() << std::endl;
	std::cout << "Frag3 HP: " << f3.getHitPoints() << std::endl;

	std::cout << "\n\033[1;32m=== FIM DOS TESTES ===\033[0m" << std::endl;
	return 0;
}