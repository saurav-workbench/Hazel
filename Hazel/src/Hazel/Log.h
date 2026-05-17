#pragma once

#include "Core.h"
#include "spdlog/sinks/stdout_color_sinks.h"
#include "spdlog/spdlog.h"

namespace hazel {

	class log {
		static std::shared_ptr<spdlog::logger> s_core_logger_;
		static std::shared_ptr<spdlog::logger> s_client_logger_;

	public:
		HAZEL_API static void init();

		HAZEL_API static std::shared_ptr<spdlog::logger>& get_core_logger() { return s_core_logger_; }
		HAZEL_API static std::shared_ptr<spdlog::logger>& get_client_logger() { return s_client_logger_; }
	};

} // namespace hazel

#define HZ_CORE_TRACE(...) ::hazel::log::get_core_logger()->trace(__VA_ARGS__)
#define HZ_CORE_INFO(...) ::hazel::log::get_core_logger()->info(__VA_ARGS__)
#define HZ_CORE_WARN(...) ::hazel::log::get_core_logger()->warn(__VA_ARGS__)
#define HZ_CORE_ERROR(...) ::hazel::log::get_core_logger()->error(__VA_ARGS__)
#define HZ_CORE_FATAL(...) ::hazel::log::get_core_logger()->fatal(__VA_ARGS__)

#define HZ_TRACE(...) ::hazel::log::get_client_logger()->trace(__VA_ARGS__)
#define HZ_INFO(...) ::hazel::log::get_client_logger()->info(__VA_ARGS__)
#define HZ_WARN(...) ::hazel::log::get_client_logger()->warn(__VA_ARGS__)
#define HZ_ERROR(...) ::hazel::log::get_client_logger()->error(__VA_ARGS__)
#define HZ_FATAL(...) ::hazel::log::get_client_logger()->fatal(__VA_ARGS__)
