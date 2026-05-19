#pragma once

#ifdef HZ_PLATFORM_WINDOWS

extern hazel::application* hazel::create_application();

// ReSharper disable once CppNonInlineFunctionDefinitionInHeaderFile
int main(int argc, char** argv) {
	hazel::log::init();
	HZ_CORE_WARN("Initialized Log!");
	HZ_INFO("Initialized Log!");

	const auto app = hazel::create_application();

	app->run();
	delete app;

	return 0;
}

#endif
