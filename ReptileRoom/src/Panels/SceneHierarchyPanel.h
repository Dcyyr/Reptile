#pragma once


#include "Reptile/Core/Core.h"
#include "Reptile/Scene/Scene.h"
#include "Reptile/Scene/Entity.h"
#include "Reptile/Core/Log.h"


namespace Reptile
{
	class SceneHierarchyPanel
	{
	public:
		SceneHierarchyPanel() = default;
		SceneHierarchyPanel(const Ref<Scene>& scene);

		void SetContext(const Ref<Scene>& scene);

		void OnImGuiRender();
	private:
		void DrawEntityNode(Entity entity);
		void DrawComponents(Entity entity);
	private:
		Ref<Scene> m_Context;
		Entity m_SelectionContext;

	};


}