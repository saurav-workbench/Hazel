#include <Hazel.h>
#include <iostream>
#include <ostream>

class Sandbox : public hazel::application {
public:
	Sandbox() = default;
	~Sandbox() override = default;
};

hazel::application* hazel::create_application() { return new Sandbox(); }
