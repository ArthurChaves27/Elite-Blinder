#include "renderer.hpp"
#include <raylib.h>

// using namespace rdr;

rdr::GameAssets rdr::LoadMyAssets() {

  rdr::GameAssets assets;
  assets.playerSprite = LoadTexture("Sprites/LuizWalkDown.png");

  return assets;
}

void rdr::DrawSprite(Texture2D sprite, Rectangle rec, Vector2 position) {

  DrawTextureRec(sprite, rec, position, WHITE);
}
