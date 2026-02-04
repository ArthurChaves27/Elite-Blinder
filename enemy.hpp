#pragma once
#include <raylib.h>

namespace rbt {

class Enemy {

public:
  Vector2 position;
  Vector2 velocity;

  void Update();
  void Draw();
};

} // namespace rbt
