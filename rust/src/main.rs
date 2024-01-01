use nova_r8::*;

fn main() {
    let game = Game::new();
    game.load_resources("assets/resources.json");
    game.set_active_scene("space");

    let earth: Actor = game.get_actor("earth").expect("earth was not found");
    let ws: Vec2 = game.get_virtual_window_size();
    let mut velocity = Vec2 {
        x: 200.0,
        y: 180.0,
    };

    while game.run() {
        let dt: f32 = game.get_frame_delta_time();
        earth.translate(velocity.x * dt, velocity.y * dt);
        let p: Vec2 = earth.get_position();
        let s: Vec2 =  earth.get_size();
        if p.x + s.x * 0.5 > ws.x {
            earth.set_position(ws.x - s.x * 0.5, p.y);
            velocity.x *= -1.0;
        } else if p.x < s.x * 0.5 {
            earth.set_position(s.x * 0.5, p.y);
            velocity.x *= -1.0;
        }
        if p.y + s.y * 0.5 > ws.y {
            earth.set_position(p.x, ws.y - s.y * 0.5);
            velocity.y *= -1.0;
        } else if p.y < s.y * 0.5 {
            earth.set_position(p.x, s.y * 0.5);
            velocity.y *= -1.0;
        }
    }
}