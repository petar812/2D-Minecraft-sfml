#pragma once
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <player.h>
#include <random>

enum class tileType {

  Air,
  Grass,
  Tree,
  Stone

};

class world {

private:
  tileType world[50][50];
  std::mt19937 gen{std::random_device{}()};
  static constexpr float tileSize = 20.f;

public:
  void generateWorld();
  void generateBlocks(tileType type, int amount);
  void draw(sf::RenderWindow &window) const;
  tileType getBlockInFront(const player &p, char facing);
  bool isWalkable();
};
