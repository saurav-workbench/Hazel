#pragma once

#ifdef HZ_PLATFORM_WINDOWS

extern hazel::application* hazel::create_application();

inline int main(int argc, char** argv) {
	const auto app = hazel::create_application();

	app->run();
	delete app;

	return 0;
}

#endif
