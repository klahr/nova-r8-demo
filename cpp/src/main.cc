/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <r6-cpp/vec2.h>
#include <cstdio>
using namespace r6;

int main() {
	Game game;
	game.loadResources("assets/resources.json");
	game.setActiveScene("space");

	ActorPtr earth = game.getActor("earth");
	const Vec2 ws = game.getVirtualWindowSize();
	Vec2 velocity = Vec2(200.0f, 180.0f);

	while (game.run()) {
		const float dt = game.getFrameData().dt;
		earth.translate(velocity.x * dt, velocity.y * dt);
		Vec2 p = earth.getPosition();
		Vec2 s = earth.getSize();
		if (p.x + s.x * 0.5f > ws.x) {
			earth.setPosition(Vec2(ws.x - s.x * 0.5f, p.y));
			velocity.x *= -1.0f;
		} else if (p.x < s.x * 0.5f) {
			earth.setPosition(Vec2(s.x * 0.5f, p.y));
			velocity.x *= -1.0f;
		}
		if (p.y + s.y * 0.5f > ws.y) {
			earth.setPosition(Vec2(p.x, ws.y - s.y * 0.5f));
			velocity.y *= -1.0f;
		} else if (p.y < s.y * 0.5f) {
			earth.setPosition(Vec2(p.x, s.y * 0.5f));
			velocity.y *= -1.0f;
		}
	}

	return 0;
}
