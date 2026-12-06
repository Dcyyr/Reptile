#pragma once

#include "Reptile/Core/Core.h"
#include "Reptile/Core/KeyCodes.h"
#include "Reptile/Core/MouseButtonCodes.h"

namespace Reptile {

	class Input
	{
	
	public:
		static bool IsKeyPressed(KeyCode);

		static bool IsMouseButtonPressed(MouseCode button);
		static std::pair<float, float>GetMousePosition();
			
		static float GetMouseX();
		static float GetMouseY();

	
	};
}