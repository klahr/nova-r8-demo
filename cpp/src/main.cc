/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <cstdio>
using namespace r6;

int main() {
	Game game = Game();
	while (game.run()) {
	}

	return 0;
}
