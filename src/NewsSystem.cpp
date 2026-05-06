/**
 * @file NewsSystem.cpp
 * @brief Implementação das funções do sistema de monitoramento 
 */
#include "../include/NewsSystem.hpp"
#include <iostream>
#include <vector>
#include <string>


/**
  * @brief Analisa automaticamente uma notícia
  * @param newsText Texto da notícia
  * @return Classificação gerada (confiavel, duvidosa ou falsa)
  */    
std::string NewsSystem::classifyNews(std::string newsText){
  int score = 0;
  
  if(newsText.find("FONTE") == std::string::npos){ score++; }
  if(newsText.find("!!!") != std::string::npos){ score++; }
  if(newsText.find("URGENTE") != std::string::npos){ score++; }
  if(newsText.length() < 10){ score++; }

  if(score == 0){ return "confiavel"; } 
  if(score == 1){ return "duvidosa"; } 
  
  return "falsa";
}

/**
  * @brief Exibe o menu principal e controla o fluxo do programa
  */    
void NewsSystem::showMenu(){
  while(true){
    std::cout << "\n>> SISTEMA DE MONITORAMENTO DE FAKE NEWS\n";
    std::cout << "1 - Adicionar Manual\n";
    std::cout << "2 - Adicionar Automatico\n";
    std::cout << "3 - Listar Notícias\n";
    std::cout << "4 - Sair\n";

    std::string input;
    std::cout << "> Insira o que deseja fazer: ";
    std::getline(std::cin, input);

    int userOption;

    try{
      userOption = std::stoi(input);
    } 
    catch(const std::exception&){
      std::cout << "> Entrada inválida! Digite um número.\n";
      continue; 
    }

    switch(userOption){
      case 1:
        addNewsManually();
        break;
      case 2:
        addNewsAutomatic();
        break;
      case 3:
        listAllNews();
        break;
      case 4:
        return;
      default:
        std::cout << "> Opção Inválida, por favor insira novamente" << std::endl;
    }
  }
}

/**
  * @brief Adiciona uma notícia ao sistema
  * @param newsText Texto da notícia
  * @param classification Classificação (default: "duvidosa")
  */    
void NewsSystem::add(std::string newsText, std::string classification){
  if(newsText.empty()){
    std::cout << "> Erro: texto vazio\n";
    return;
  }

  data.push_back({newsText, classification});
}

/**
  * @brief Permite adicionar uma notícia manualmente
  */   
void NewsSystem::addNewsManually(){
  std::string newsText;
  std::string classification;

  std::cout << "Digite o texto: ";
  std::getline(std::cin, newsText);

  std::cout << "Digite classificacao: ";
  std::getline(std::cin, classification);

  if(classification.empty()){
    add(newsText);
  } 
  else{
    add(newsText, classification);
  }
}

/**
  * @brief Adiciona uma notícia com classificação automática
  */    
void NewsSystem::addNewsAutomatic(){
  std::string newsText;

  std::cout << "Digite o texto: ";
  std::getline(std::cin, newsText);

  add(newsText, classifyNews(newsText));
}

/**
  * @brief Lista todas as notícias armazenadas
  */    
void NewsSystem::listAllNews(){
  for(size_t i = 0; i < data.size(); i++){
    std::cout << "Texto: " << data[i].text << std::endl;
    std::cout << "Classificacao: " << data[i].classification << std::endl;
    std::cout << "-------------------" << std::endl;
  }
}


