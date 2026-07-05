#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Window/Window.hpp>
#include <random>

#include <player.h>
#include <world.h>

void world::generateWorld() {

  for (int y = 0; y < 50; y++) {
    for (int x = 0; x < 50; x++) {
      world[x][y] = tileType::Grass;
    }
  }
  generateBlocks(tileType::Tree, 20);
  generateBlocks(tileType::Stone, 15);
}

void world::generateBlocks(tileType type, int amount) {

  std::uniform_int_distribution<int> distX(1, 49);
  std::uniform_int_distribution<int> distY(1, 49);

  int blocks = 0;
  while (blocks < amount) {

    int x = distX(gen);
    int y = distY(gen);

    if (world[x][y] == tileType::Grass) {
      world[x][y] = type;
      blocks++;
    }
  }
}

void world::draw(sf::RenderWindow &window) const {

  sf::RectangleShape tile;
  tile.setSize({tileSize, tileSize});

  for (int y = 0; y < 50; y++) {
    for (int x = 0; x < 50; x++) {

      switch (world[x][y]) {
      case tileType::Grass:
        tile.setFillColor(sf::Color::Green);
        break;

      case tileType::Tree:
        tile.setFillColor(sf::Color(139, 69, 19));
        break;

      case tileType::Stone:
        tile.setFillColor(sf::Color::Black);
        break;

      case tileType::Air:
        break;
      }

      tile.setPosition({x * tileSize, y * tileSize});
      window.draw(tile);
    }
  }
}

tileType world::getBlockInFront(const player &p, char facing) {
  int tileX = static_cast<int>(p.getX() / tileSize);
  int tileY = static_cast<int>(p.getY() / tileSize);

  switch (facing) {
  case 'w':
    return world[tileX][tileY - 1];
    break;

  case 's':
    return world[tileX][tileY + 1];
    break;

  case 'a':
    return world[tileX - 1][tileY];
    break;

  case 'd':
    return world[tileX + 1][tileY];
  }
  return tileType::Grass;
}
