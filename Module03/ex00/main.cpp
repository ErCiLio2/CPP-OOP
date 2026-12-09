/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 02:25:24 by eteixeir          #+#    #+#             */
/*   Updated: 2026/09/02 13:52:48 by eteixeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
	std::cout << "\033[1;36m=== TESTE 1: Construção e Destrução Básica ===\033[0m" << std::endl;
	ClapTrap clap1("Clappy");
    ClapTrap clap2;

	std::cout << "\n\033[1;36m=== TESTE 2: Ataque (sem dano porque attackDamage = 0) ===\033[0m" << std::endl;
	clap1.attack("Inimigo");

	std::cout << "\n\033[1;36m=== TESTE 3: Receber Dano ===\033[0m" << std::endl;
	clap1.takeDamage(5);
	clap1.takeDamage(6); // Deve morrer aqui

	std::cout << "\n\033[1;36m=== TESTE 4: Tentar agir enquanto morto ===\033[0m" << std::endl;
	clap1.attack("Inimigo");
	clap1.beRepaired(10);

	std::cout << "\n\033[1;36m=== TESTE 5: Reparo (com energia) ===\033[0m" << std::endl;
	ClapTrap clap3("RepairBot");
    clap3.beRepaired(5);
    clap3.beRepaired(3);

	std::cout << "\n\033[1;36m=== TESTE 6: Esgotamento de Energia ===\033[0m" << std::endl;
	ClapTrap clap4("EnergyBot");
	// Usar todos os 10 pontos de energia
	for (int i = 0; i < 11; i++)
	{
		clap4.attack("Alvo de Treino");
	}

	std::cout << "\n\033[1;36m=== TESTE 7: Construtor de Cópia ===\033[0m" << std::endl;
	ClapTrap clap5(clap3);
	clap5.attack("Alvo");

	std::cout << "\n\033[1;36m=== TESTE 8: Operador de Atribuição ===\033[0m" << std::endl;
	ClapTrap clap6;
    clap6 = clap3;
    clap6.beRepaired(2);

	std::cout << "\n\033[1;36m=== TESTE 9: Verificação de Status ===\033[0m" << std::endl;
	std::cout << "Nome: " << clap3.getName() << std::endl;
	std::cout << "HP: " << clap3.getHitPoints() << std::endl;
	std::cout << "Energia: " << clap3.getEnergyPoints() << std::endl;
	std::cout << "Dano de Ataque: " << clap3.getAttackDamage() << std::endl;

	// ============ NOVOS TESTES EM PORTUGUÊS ============

	std::cout << "\n\033[1;33m=== TESTE 10: Cura até o máximo (sem limite) ===\033[0m" << std::endl;
	ClapTrap healer("Curandeiro");
	std::cout << "HP inicial: " << healer.getHitPoints() << std::endl;
	healer.beRepaired(100); // Pode curar além do máximo
	std::cout << "HP após cura de 100: " << healer.getHitPoints() << std::endl;
	healer.beRepaired(50);
	std::cout << "HP após cura de 50: " << healer.getHitPoints() << std::endl;

	std::cout << "\n\033[1;33m=== TESTE 11: Dano massivo (morte instantânea) ===\033[0m" << std::endl;
	ClapTrap weak("Fragil");
	std::cout << "HP inicial: " << weak.getHitPoints() << std::endl;
	weak.takeDamage(999); // Dano massivo
	std::cout << "HP final: " << weak.getHitPoints() << std::endl;
	weak.takeDamage(1); // Tentar danificar já morto

	std::cout << "\n\033[1;33m=== TESTE 12: Dano exato ===\033[0m" << std::endl;
	ClapTrap exact("Exato");
	std::cout << "HP inicial: " << exact.getHitPoints() << std::endl;
	exact.takeDamage(10); // Dano exato para matar
	std::cout << "HP final: " << exact.getHitPoints() << std::endl;

	std::cout << "\n\033[1;33m=== TESTE 13: Múltiplos reparos e ataques alternados ===\033[0m" << std::endl;
	ClapTrap fighter("Lutador");
	for (int i = 0; i < 3; i++)
	{
		fighter.attack("Inimigo");
		fighter.beRepaired(2);
	}
	std::cout << "HP final: " << fighter.getHitPoints() << std::endl;
	std::cout << "Energia final: " << fighter.getEnergyPoints() << std::endl;

	std::cout << "\n\033[1;33m=== TESTE 14: Verificar energia zero ===\033[0m" << std::endl;
	ClapTrap noEnergy("SemEnergia");
	// Gastar toda energia
	for (int i = 0; i < 10; i++)
	{
		noEnergy.attack("Alvo");
	}
	std::cout << "Energia após 10 ataques: " << noEnergy.getEnergyPoints() << std::endl;
	noEnergy.beRepaired(5);	 // Tentar reparar sem energia
	noEnergy.attack("Alvo"); // Tentar atacar sem energia

	std::cout << "\n\033[1;33m=== TESTE 15: Cópia profunda (verificar independência) ===\033[0m" << std::endl;
	ClapTrap original("Original");
	original.beRepaired(3);
	ClapTrap copia(original);

	std::cout << "Original HP: " << original.getHitPoints() << std::endl;
	std::cout << "Cópia HP: " << copia.getHitPoints() << std::endl;

	// Modificar a cópia
	copia.beRepaired(5);
	std::cout << "Original HP após modificar cópia: " << original.getHitPoints() << std::endl;
	std::cout << "Cópia HP após modificar: " << copia.getHitPoints() << std::endl;

	std::cout << "\n\033[1;33m=== TESTE 16: Atribuição e modificação independente ===\033[0m" << std::endl;
	ClapTrap alvo1("Alvo1");
	ClapTrap alvo2("Alvo2");

	alvo1.beRepaired(5);
	alvo2 = alvo1;

	std::cout << "Alvo1 HP: " << alvo1.getHitPoints() << std::endl;
	std::cout << "Alvo2 HP: " << alvo2.getHitPoints() << std::endl;

	alvo2.beRepaired(10);
	std::cout << "Alvo1 HP após modificar Alvo2: " << alvo1.getHitPoints() << std::endl;
	std::cout << "Alvo2 HP após modificar: " << alvo2.getHitPoints() << std::endl;

	std::cout << "\n\033[1;33m=== TESTE 17: Sobrevivendo com 1 HP ===\033[0m" << std::endl;
	ClapTrap survivor("Sobrevivente");
	survivor.takeDamage(9); // Fica com 1 HP
	std::cout << "HP após dano de 9: " << survivor.getHitPoints() << std::endl;
	survivor.attack("Inimigo"); // Ainda pode atacar
	survivor.beRepaired(1);		// Pode se reparar
	std::cout << "HP após reparo: " << survivor.getHitPoints() << std::endl;

	std::cout << "\n\033[1;33m=== TESTE 18: Nomes diferentes, estados independentes ===\033[0m" << std::endl;
	ClapTrap rob1("Robo1");
	ClapTrap rob2("Robo2");

	rob1.takeDamage(3);
	rob2.takeDamage(5);

	std::cout << "Robo1 HP: " << rob1.getHitPoints() << std::endl;
	std::cout << "Robo2 HP: " << rob2.getHitPoints() << std::endl;

	rob1.beRepaired(2);
	rob2.beRepaired(4);

	std::cout << "Robo1 HP após reparo: " << rob1.getHitPoints() << std::endl;
	std::cout << "Robo2 HP após reparo: " << rob2.getHitPoints() << std::endl;

	std::cout << "\n\033[1;32m=== FIM DOS TESTES ===\033[0m" << std::endl;
	return 0;
}