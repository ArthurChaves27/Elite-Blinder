#pragma once
#include <raylib.h>

namespace rdr {

struct GameAssets {

  Texture2D playerSprite;
};

GameAssets LoadMyAssets();

void DrawSprite(Texture2D sprite, Rectangle rec, Vector2 position);

} // namespace rdr
