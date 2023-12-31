/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova/game.h>

int main() {
	Game_Init();
	Game_LoadResources("assets/resources.json");
	Game_SetActiveScene("space");

	actor_t* earth = Game_GetActor("earth");
	const vec2_t ws = Game_GetVirtualWindowSize();
	vec2_t velocity;
	Vec2_Set(&velocity, 200.0f, 180.0f);

	while (Game_Run()) {
		const float dt =  Game_FrameDeltaTime();
		Actor_Translate(earth, velocity.x * dt, velocity.y * dt);

		vec2_t p = Actor_GetPosition(earth);
		vec2_t s = Actor_GetSize(earth);
		if (p.x + s.x * 0.5f > ws.x) {
			Actor_SetPosition(earth, ws.x - s.x * 0.5f, p.y);
			velocity.x *= -1.0f;
		} else if (p.x < s.x * 0.5f) {
			Actor_SetPosition(earth, s.x * 0.5f, p.y);
			velocity.x *= -1.0f;
		}
		if (p.y + s.y * 0.5f > ws.y) {
			Actor_SetPosition(earth, p.x, ws.y - s.y * 0.5f);
			velocity.y *= -1.0f;
		}
		if (p.y < s.y * 0.5f) {
			Actor_SetPosition(earth, p.x, s.y * 0.5f);
			velocity.y *= -1.0f;
		}
	}

	Game_Shutdown();
	return 0;
}
