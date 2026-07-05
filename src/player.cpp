#include <SFML/Graphics/RenderWindow.hpp>
#include <player.h>

player::player() {
  x = 100.f;
  y = 100.f;

  shape.setSize({20.f, 20.f});
  shape.setFillColor(sf::Color::Blue);
  shape.setPosition({x, y});
};

void player::move(float dx, float dy) {
  x += dx;
  y += dy;
  shape.setPosition({x, y});
}

void player::draw(sf::RenderWindow &window) const { window.draw(shape); }

float player::getX() const { return x; }

float player::getY() const { return y; }
