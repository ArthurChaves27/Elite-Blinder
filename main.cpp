#include "player.hpp"
#include "renderer.hpp"
#include <raylib.h>

int main() {

  const int screenW = 800;
  const int screenH = 450;

  InitWindow(screenW, screenH, "Elite Blinder");
  SetTargetFPS(60);

  plr::Player player;
  rdr::GameAssets assets = rdr::LoadMyAssets();
  Rectangle rec = {0, 0, (float)assets.playerSprite.width / 4,
                   (float)assets.playerSprite.height};

  if (!IsTextureValid(assets.playerSprite)) {
    TraceLog(LOG_ERROR, "ERRO: Falha ao carregar a textura!");
  }

  while (!WindowShouldClose()) {

    player.Update();

    BeginDrawing();
    ClearBackground(WHITE);

    rdr::DrawSprite(assets.playerSprite, rec, player.position);

    EndDrawing();
  }
  UnloadTexture(assets.playerSprite);
  CloseWindow();

  return 0;
}
