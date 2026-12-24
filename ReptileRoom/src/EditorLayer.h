#pragma once

#include "Reptile.h"
#include "Panels/SceneHierarchyPanel.h"
#include "Reptile/Renderer/EditorCamera.h"

namespace Reptile {

	class EditorLayer :public Layer
	{
	public:
		EditorLayer();
		virtual ~EditorLayer() = default;

		virtual void OnAttach() override;
		virtual void OnDetach() override;

		void OnUpdate(Timestep ts)override;
		void OnEvent(Event& e)override;
		virtual void OnImGuiRender()override;
	private:
		bool OnKeyPressed(KeyPressedEvent& e);

		void NewScene();
		void OpenScene();
		void SaveSceneAs();

	private:
		Reptile::OrthographicCameraController m_CameraController;

		Ref<VertexArray>m_SquareVA;
		Ref<Shader> m_FlatColorShader;
		Ref<Texture2D> m_CheckboardTexture;
		Ref<Framebuffer> m_Framebuffer;
		
		int m_GizmoType = -1;
		
		Ref<Scene> m_ActiveScene;
		Entity m_SquareEntity;
		Entity m_CameraEntity;
		Entity m_SecondCamera;

		bool m_PrimaryCamera = true;
		SceneHierarchyPanel m_SceneHierarchyPanel;

		EditorCamera m_EditorCamera;

		bool m_ViewportFocused = false, m_ViewportHovered = false;
	
		glm::vec2 m_ViewportSize = { 0.0f,0.0f };
		glm::vec2 m_ViewportBounds[2];
		glm::vec4 m_SquareColor = { 0.2f,0.3f,0.8f,1.0f };

	};
}