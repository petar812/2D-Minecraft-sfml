#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>

class player {

private:
  float x;
  float y;

  sf::RectangleShape shape;

public:
  player();
  void move(float dx, float dy);
  void draw(sf::RenderWindow &window) const;
  float getX() const;
  float getY() const;
};
