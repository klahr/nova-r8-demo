use r6::*;

fn main() {
    let game = Game::new();
    game.load_resources("assets/resources.json");
    game.set_active_scene("space");

    let earth = game.get_actor("earth");
    let ws = game.get_virtual_window_size();
    let velocity = Vec2::new(200.0, 180.0);

    while game.run() {
        // Game code here.
    }
}
