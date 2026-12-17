#pragma once

#include "Reptile/Renderer/Camera.h"
namespace Reptile {
	
	class SceneCamera : public Camera
	{
	public:
		enum class ProjectionType {Perspective = 0,Orthographic = 1};
	public:
		SceneCamera();
		virtual ~SceneCamera() = default;

		void SetOrthographic(float size, float nearClip, float farClip);
		void SetPerspective(float verticalFOV, float nearClip, float farClip);

		void SetViewportSize(uint32_t width, uint32_t height);

		float GetPerspectiveVerticalFOV() const { return m_PerspectiveFOV; }
		void SetPerspectiveVerticalFOV(float verticalFOV) { m_PerspectiveFOV = verticalFOV; RecalculateProjection(); }
		void SetPerspectiveNearClip(float nearClip) { m_PerspectiveNearClip = nearClip; RecalculateProjection(); }
		void SetPerspectiveFarClip(float farClip) { m_PerspectiveFarClip = farClip; RecalculateProjection(); }
		float GetPerspectiveNearClip() const { return m_PerspectiveNearClip; }
		float GetPerspectiveFarClip() const { return m_PerspectiveFarClip; }


		
		float GetOrthographicSize() const { return m_OrthographicSize; }
		void SetOrthographicSize(float size) { m_OrthographicSize = size; RecalculateProjection(); }
		void SetOrthographicNearClip(float nearClip) { m_OrthographicNearClip = nearClip; RecalculateProjection(); }
		void SetOrthographicFarClip(float farClip) {m_OrthographicFarClip = farClip; RecalculateProjection();}
		float GetOrthographicNearClip() const { return m_OrthographicNearClip; }
		float GetOrthographicFarClip() const { return m_OrthographicFarClip; }

		ProjectionType GetProjectionType() const { return m_ProjectionType; }
		void SetProjectionType(ProjectionType type) { m_ProjectionType = type; RecalculateProjection(); }
		bool IsOrthographic() const { return m_ProjectionType == ProjectionType::Orthographic; }
		
	private:

		void RecalculateProjection();
	private:

		ProjectionType m_ProjectionType = ProjectionType::Orthographic;

		float m_PerspectiveFOV = glm::radians(45.0f);
		float m_PerspectiveNearClip = 0.01f;
		float m_PerspectiveFarClip = 1000.0f;


		float m_OrthographicSize = 10.0f;
		float m_OrthographicNearClip = -1.0f;
		float m_OrthographicFarClip = 1.0f;

		float m_AspectRatio = 0.0f;


	};


	
}