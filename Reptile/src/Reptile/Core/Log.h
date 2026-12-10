#pragma once

#include"Core.h"
// This ignores all warnings raised inside External headers
#pragma warning(push, 0)
#include <spdlog/spdlog.h>
#include <spdlog/fmt/ostr.h>
#pragma warning(pop)

namespace Reptile {

class Log
{
public:
	static void Init();

	static Ref<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; }
	static Ref<spdlog::logger>& GetClientLogger() { return s_ClientLogger; }

private:
	static Ref<spdlog::logger> s_CoreLogger;
	static Ref<spdlog::logger> s_ClientLogger;
};

}

// core log macros
#define RP_CORE_ERROR(...)      ::Reptile::Log::GetCoreLogger()->error(__VA_ARGS__)
#define RP_CORE_WARN(...)       ::Reptile::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define RP_CORE_INFO(...)       ::Reptile::Log::GetCoreLogger()->info(__VA_ARGS__)
#define RP_CORE_TRACE(...)      ::Reptile::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define RP_CORE_CRITICAL(...)   ::Reptile::Log::GetCoreLogger()->critical(__VA_ARGS__)

// client log macros
#define RP_ERROR(...)      ::Reptile::Log::GetClientLogger()->error(__VA_ARGS__)
#define RP_WARN(...)       ::Reptile::Log::GetClientLogger()->warn(__VA_ARGS__)
#define RP_INFO(...)       ::Reptile::Log::GetClientLogger()->info(__VA_ARGS__)
#define RP_TRACE(...)      ::Reptile::Log::GetClientLogger()->trace(__VA_ARGS__)
#define RP_CRITICAL(...)   ::Reptile::Log::GetClientLogger()->critical(__VA_ARGS__)
