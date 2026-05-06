/**
 * @file NewsSystem.cpp
 * @brief Implementação das funções do sistema de monitoramento 
 */
#ifndef NEWS_SYSTEM_HPP
#define NEWS_SYSTEM_HPP

#include <string>
#include <vector>

/**
 * @struct News
 * @brief Declara uma estrutura que epresenta uma notícia com texto e classificação
 */
struct News {
  std::string text;
  std::string classification;
};

/**
 * @class NewsSystem
 * @brief Declara a classe responsável por gerenciar notícias
 */
class NewsSystem {
  private:
    std::vector<News> data;
    std::string classifyNews(std::string newsText);

  public:
    void showMenu();
    void add(std::string newsText, std::string classification = "duvidosa");
    void addNewsManually();
    void addNewsAutomatic();
    void listAllNews();
};

#endif
