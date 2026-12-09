/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 02:25:24 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/03 02:51:20 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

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

	std::cout << "\n\033[1;35m=== TESTE 4: Construção e Destrução (DiamondTrap) ===\033[0m" << std::endl;
	{
		DiamondTrap diamond("Diamondy");
	}
	// Observar a ordem: ClapTrap (base virtual), ScavTrap, FragTrap, DiamondTrap
	// Destrução inversa.

	std::cout << "\n\033[1;35m=== TESTE 5: Atributos do ScavTrap ===\033[0m" << std::endl;
	ScavTrap scav1("Guardião");
	std::cout << "Nome: " << scav1.getName() << std::endl;
	std::cout << "HP: " << scav1.getHitPoints() << std::endl;
	std::cout << "Energia: " << scav1.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << scav1.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 6: Atributos do FragTrap ===\033[0m" << std::endl;
	FragTrap frag1("Fragão");
	std::cout << "Nome: " << frag1.getName() << std::endl;
	std::cout << "HP: " << frag1.getHitPoints() << std::endl;
	std::cout << "Energia: " << frag1.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << frag1.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 7: Atributos do DiamondTrap ===\033[0m" << std::endl;
	DiamondTrap diamond1("Diamante");
	std::cout << "Nome (DiamondTrap): " << diamond1.getName() << std::endl; // Herdado de ClapTrap? Na verdade, getName() retorna ClapTrap::_name, que é "Diamante_clap_name"
	// Mas queremos ver o nome próprio? Não temos getter para o _name privado. Vamos usar whoAmI().
	std::cout << "HP: " << diamond1.getHitPoints() << std::endl;
	std::cout << "Energia: " << diamond1.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << diamond1.getAttackDamage() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 8: Ataques ===\033[0m" << std::endl;
	scav1.attack("Alvo Scav");
	frag1.attack("Alvo Frag");
	diamond1.attack("Alvo Diamond"); // Deve usar o ataque do ScavTrap

	std::cout << "\n\033[1;35m=== TESTE 9: Habilidades especiais ===\033[0m" << std::endl;
	scav1.guardGate();
	frag1.highFivesGuys();
	diamond1.whoAmI();

	std::cout << "\n\033[1;35m=== TESTE 10: DiamondTrap recebendo dano ===\033[0m" << std::endl;
	DiamondTrap diamond2("LutadorDiamond");
	diamond2.takeDamage(50);
	diamond2.takeDamage(60);

	std::cout << "\n\033[1;35m=== TESTE 11: DiamondTrap se reparando ===\033[0m" << std::endl;
	DiamondTrap diamond3("ReparadorDiamond");
	diamond3.takeDamage(30);
	diamond3.beRepaired(20);
	diamond3.beRepaired(10);

	std::cout << "\n\033[1;35m=== TESTE 12: Esgotamento de energia do DiamondTrap (50 energia) ===\033[0m" << std::endl;
	DiamondTrap diamond4("EnergéticoDiamond");
	for (int i = 0; i < 52; i++)
	{
		diamond4.attack("Alvo");
	}

	std::cout << "\n\033[1;35m=== TESTE 13: Cópia de DiamondTrap ===\033[0m" << std::endl;
	DiamondTrap originalDiamond("OriginalDiamond");
	originalDiamond.takeDamage(25);
	DiamondTrap copiaDiamond(originalDiamond);
	std::cout << "Original HP: " << originalDiamond.getHitPoints() << std::endl;
	std::cout << "Cópia HP: " << copiaDiamond.getHitPoints() << std::endl;
	copiaDiamond.beRepaired(10);
	std::cout << "Original HP após modificar cópia: " << originalDiamond.getHitPoints() << std::endl;
	std::cout << "Cópia HP após modificar: " << copiaDiamond.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 14: Atribuição de DiamondTrap ===\033[0m" << std::endl;
	DiamondTrap alvoD1("DiamondAlvo1");
	DiamondTrap alvoD2("DiamondAlvo2");
	alvoD1.takeDamage(15);
	alvoD2 = alvoD1;
	std::cout << "AlvoD1 HP: " << alvoD1.getHitPoints() << std::endl;
	std::cout << "AlvoD2 HP: " << alvoD2.getHitPoints() << std::endl;
	alvoD2.beRepaired(5);
	std::cout << "AlvoD1 HP após modificar AlvoD2: " << alvoD1.getHitPoints() << std::endl;
	std::cout << "AlvoD2 HP após modificar: " << alvoD2.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 15: Comparação de todos os tipos ===\033[0m" << std::endl;
	ClapTrap clapNormal("ClapNormal");
	ScavTrap scavFort("ScavFort");
	FragTrap fragFort("FragFort");
	DiamondTrap diamondFort("DiamondFort");

	std::cout << "ClapTrap HP: " << clapNormal.getHitPoints() << std::endl;
	std::cout << "ScavTrap HP: " << scavFort.getHitPoints() << std::endl;
	std::cout << "FragTrap HP: " << fragFort.getHitPoints() << std::endl;
	std::cout << "DiamondTrap HP: " << diamondFort.getHitPoints() << std::endl;
	std::cout << "ClapTrap Dano: " << clapNormal.getAttackDamage() << std::endl;
	std::cout << "ScavTrap Dano: " << scavFort.getAttackDamage() << std::endl;
	std::cout << "FragTrap Dano: " << fragFort.getAttackDamage() << std::endl;
	std::cout << "DiamondTrap Dano: " << diamondFort.getAttackDamage() << std::endl;
	std::cout << "ClapTrap Energia: " << clapNormal.getEnergyPoints() << std::endl;
	std::cout << "ScavTrap Energia: " << scavFort.getEnergyPoints() << std::endl;
	std::cout << "FragTrap Energia: " << fragFort.getEnergyPoints() << std::endl;
	std::cout << "DiamondTrap Energia: " << diamondFort.getEnergyPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 16: whoAmI para verificar nomes ===\033[0m" << std::endl;
	DiamondTrap d("TesteNome");
	d.whoAmI();

	std::cout << "\n\033[1;35m=== TESTE 17: Sobrevivendo com 1 HP (Diamond) ===\033[0m" << std::endl;
	DiamondTrap survivorD("SobreviventeD");
	survivorD.takeDamage(99);
	std::cout << "HP após dano de 99: " << survivorD.getHitPoints() << std::endl;
	survivorD.attack("Inimigo");
	survivorD.beRepaired(1);
	std::cout << "HP após reparo: " << survivorD.getHitPoints() << std::endl;

	std::cout << "\n\033[1;35m=== TESTE 18: Múltiplos DiamondTraps independentes ===\033[0m" << std::endl;
	DiamondTrap d1("Diamond1");
	DiamondTrap d2("Diamond2");
	DiamondTrap d3("Diamond3");
	d1.takeDamage(10);
	d2.takeDamage(20);
	d3.takeDamage(30);
	std::cout << "Diamond1 HP: " << d1.getHitPoints() << std::endl;
	std::cout << "Diamond2 HP: " << d2.getHitPoints() << std::endl;
	std::cout << "Diamond3 HP: " << d3.getHitPoints() << std::endl;

	std::cout << "\n\033[1;32m=== FIM DOS TESTES ===\033[0m" << std::endl;
	return 0;
}