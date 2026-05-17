#include <Hazel.h>

class sandbox : public hazel::application {
public:
	sandbox() = default;
	~sandbox() override = default;
};

hazel::application* hazel::create_application() { return new sandbox(); }
