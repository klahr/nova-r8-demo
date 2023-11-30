/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
using namespace r6;

int main() {
	Game game = Game();
	game.test();
	game.test_print("Hello World!");
	
	return 0;
}
