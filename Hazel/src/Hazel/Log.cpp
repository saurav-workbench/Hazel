#include "Log.h"

namespace hazel {
	std::shared_ptr<spdlog::logger> log::s_core_logger_;
	std::shared_ptr<spdlog::logger> log::s_client_logger_;

	void log::init() {
		spdlog::set_pattern("[%T] [%n] %^[%l]%$: %v");

		s_core_logger_ = spdlog::stdout_color_mt("HAZEL");
		s_core_logger_->set_level(spdlog::level::trace);

		s_client_logger_ = spdlog::stdout_color_mt("APP");
		s_client_logger_->set_level(spdlog::level::trace);
	}

} // namespace hazel
