#include "player.hpp"
#include <raylib.h>
#include <raymath.h>

// TODO: gamepad movement

using namespace plr;

void Player::Update() {

  // Check movement
  if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT) /*|| IsGamepadButtonPressed()*/) {

    Player::velocity = {-1, 0};

  } else if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) {

    Player::velocity = {1, 0};

  } else if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP)) {

    Player::velocity = {0, -1};

  } else if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN)) {

    Player::velocity = {0, 1};

  } else {

    Player::velocity = {0, 0};
  }

  Player::position = Vector2Add(position, velocity);
}
