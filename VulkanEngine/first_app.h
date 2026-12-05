#pragma once

#include "window.h"
#include "lve_descriptors.h"
#include "lve_device.h"
#include "lve_game_object.h"
#include "lve_renderer.h"

// std
#include <memory>
#include <vector>

namespace lve {

class FirstApp
{
public:
	static constexpr int WIDTH = 800;
	static constexpr int HEIGHT = 600;

	FirstApp();
	~FirstApp();

	FirstApp(const FirstApp&) = delete;
	FirstApp& operator=(const FirstApp&) = delete;

	void run();
private:
	void loadGameObjects();

	LveWindow lveWindow{ WIDTH, HEIGHT, "Hello Vulkan!" };
	LveDevice lveDevice{ lveWindow };
	LveRenderer lveRenderer{ lveWindow, lveDevice };

	// note: order of decalrations matters
	std::unique_ptr<LveDescriptorPool> globalPool{};
	LveGameObject::Map gameObjects;
};
} // namespace lve

