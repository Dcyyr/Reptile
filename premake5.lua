workspace "Reptile"
	architecture "x86_64"
	startproject "ReptileRoom"

	configurations
	{
		"Debug",
		"Release",
		"Dist"
	}

	flags
	{
		"MultiProcessorCompile"
	}

	outputdir = "%{cfg.buildcfg}-%{cfg.system}-%{cfg.architecture}"

	IncludeDir = {}
	IncludeDir["GLFW"]			= "Reptile/vendor/GLFW/include"
	IncludeDir["Glad"]			= "Reptile/vendor/Glad/include"
	IncludeDir["ImGui"]			= "Reptile/vendor/imgui"
	IncludeDir["glm"]			= "Reptile/vendor/glm"
	IncludeDir["stb_image"]		= "Reptile/vendor/stb_image"
	IncludeDir["entt"]			= "Reptile/vendor/entt/include"
	IncludeDir["yaml_cpp"]		= "Reptile/vendor/yaml-cpp/include"
	IncludeDir["ImGuizmo"]		= "Reptile/vendor/ImGuizmo"


	group "Dependencies"

		include "Reptile/vendor/GLFW"
		include "Reptile/vendor/Glad"
		include "Reptile/vendor/imgui"
		include "Reptile/vendor/yaml-cpp"

	group ""
	


	project "Reptile"
		location "Reptile"
		kind "StaticLib"
		language "C++"
		cppdialect "C++17"
		staticruntime"on"

		targetdir("bin/" .. outputdir .. "/%{prj.name}")
		objdir("bin-int/" .. outputdir .. "/%{prj.name}")

		pchheader "rppch.h"
		pchsource "Reptile/src/rppch.cpp"
		

		files
		{
			"%{prj.name}/src/**.h",
			"%{prj.name}/src/**.cpp",
			"%{prj.name}/vendor/stb_image/**.h",
			"%{prj.name}/vendor/stb_image/**.cpp",
			"%{prj.name}/vendor/glm/glm/**.hpp",
			"%{prj.name}/vendor/glm/glm/**.inl",	
			"%{prj.name}/vendor/ImGuizmo/ImGuizmo.h",
			"%{prj.name}/vendor/ImGuizmo/ImGuizmo.cpp"
		}

		defines
		{
			"_CRT_SECURE_NO_WARNINGS",
			"GLFW_INCLUDE_NONE",
			"YAML_CPP_STATIC_DEFINE"
		}

		includedirs
		{
			"%{prj.name}/src",
			"%{prj.name}/vendor/spdlog/include",
			"%{IncludeDir.GLFW}",
			"%{IncludeDir.Glad}",
			"%{IncludeDir.ImGui}",
			"%{IncludeDir.glm}",
			"%{IncludeDir.stb_image}",
			"%{IncludeDir.entt}",
			"%{IncludeDir.yaml_cpp}",
			"%{IncludeDir.ImGuizmo}"
			
		}

		links
		{
			"GLFW",
			"Glad",
			"ImGui",
			"yaml-cpp",
			"opengl32.lib"
		
		}

		filter "files:vendor/ImGuizmo/**.cpp"
		flags { "NoPCH" }

		filter "system:windows"
			systemversion "latest"

			defines
			{
				
			}

	filter "configurations:Debug"
		defines "PR_DEBUG"
		runtime "Debug"
		symbols "on"

	filter "configurations:Release"
		defines "PR_RELEASE"
		runtime "Release"
		symbols "on"

	filter "configurations:Dist"
		defines "PR_DIST"
		runtime "Release"
		symbols "on"



project "Sandbox"
	location "Sandbox"	
	kind "ConsoleApp"
	staticruntime "on"
	cppdialect "C++17"
	language "C++"

	targetdir("bin/" .. outputdir .. "/%{prj.name}")
	objdir("bin-int/" .. outputdir .. "/%{prj.name}")

		files
		{
			"%{prj.name}/src/**.h",
			"%{prj.name}/src/**.cpp"
		}

		includedirs
		{
			"Reptile/vendor/spdlog/include",
			"Reptile/src",
			"Reptile/vendor",
			"%{IncludeDir.glm}",
			"%{IncludeDir.entt}"
		}


		links
		{
			"Reptile",
			"yaml-cpp"
		}

	filter "system:windows"
		systemversion "latest"

	filter "configurations:Debug"
		defines "PR_DEBUG"
		runtime "Debug"
		symbols "on"

	filter "configurations:Release"
		defines "PR_RELEASE"
		runtime "Release"
		symbols "on"

	filter "configurations:Dist"
		defines "PR_DIST"
		runtime "Release"
		symbols "on"



project "ReptileRoom"
	location "ReptileRoom"	
	kind "ConsoleApp"
	language "C++"
	cppdialect "C++17"
	staticruntime "on"

	targetdir("bin/" .. outputdir .. "/%{prj.name}")
	objdir("bin-int/" .. outputdir .. "/%{prj.name}")

		files
		{
			"%{prj.name}/src/**.h",
			"%{prj.name}/src/**.cpp"
		}

		includedirs
		{
			"Reptile/vendor/spdlog/include",
			"Reptile/src",
			"Reptile/vendor",
			"%{IncludeDir.glm}",
			"%{IncludeDir.entt}"
		}


		filter "system:windows"
		systemversion "latest"

		links
		{
			"Reptile",
			"yaml-cpp"
		}

	filter "configurations:Debug"
		defines "PR_DEBUG"
		runtime "Debug"
		symbols "on"

	filter "configurations:Release"
		defines "PR_RELEASE"
		runtime "Release"
		symbols "on"

	filter "configurations:Dist"
		defines "PR_DIST"
		runtime "Release"
		symbols "on"
