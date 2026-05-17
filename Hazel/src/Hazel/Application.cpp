#include "Application.h"

namespace hazel {
	application::application() = default;
	application::~application() = default;

	[[noreturn]] void application::run() {
		while (true) {}
	}
} // namespace hazel
