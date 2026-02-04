#pragma once
#include <raylib.h>

namespace plr{

	class Player {

 	   public:
	
		Vector2 position = {400, 300};
		Vector2 velocity = {0 , 0};	

    Camera2D camera;

		void Update();
		void Draw(Texture2D sprite, Rectangle rec);

	};

}
