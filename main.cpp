#include <SFML/Graphics.hpp>
#include <array>
#include <string>
#include <random>
#include <forward_list>

class entity_states {
protected:	
	const std::string& name_ref;
	// add current and max versions to health and sheild
	unsigned int health{ 100 };
	unsigned int sheild{ 100 };
	unsigned int armor{ 100 };
	unsigned int x_pos{ 0 };
	unsigned int y_pos{ 0 };
	bool alive{ true };
	sf::CircleShape sprite{ 16.f };
	entity_states(const std::string& name_ref, unsigned int health, unsigned int sheild, unsigned int armor, unsigned int x_pos, unsigned int y_pos, bool alive)
		: name_ref(name_ref), health(health), sheild(sheild), armor(armor), x_pos(x_pos), y_pos(y_pos), alive(alive) {
	}

	void change_alive() { 
		if (alive == true) { alive = false; }
		else { alive = true; }
	}
};

class damage_states {
protected:
	unsigned int fire_dmg{ 0 };
	unsigned int cold_dmg{ 0 };
	unsigned int electricity_dmg{ 0 };
	unsigned int toxin_dmg{ 0 };
	unsigned int corrosive_dmg{ 0 };
	unsigned int magnetic_dmg{ 0 };
	unsigned int radiation_dmg{ 0 };
	unsigned int viral_dmg{ 0 };
	unsigned int blast_dmg{ 0 };
	unsigned int void_dmg{ 0 };
	unsigned int tau_dmg{ 0 };
	unsigned int slash_dmg{ 0 };
	unsigned int puncture_dmg{ 0 };
	unsigned int impact_dmg{ 0 };

	damage_states() = default;
	damage_states(unsigned int fire_dmg, unsigned int cold_dmg, unsigned int electricity_dmg, unsigned int toxin_dmg, unsigned int corrosive_dmg,
		unsigned int magnetic_dmg, unsigned int radiation_dmg, unsigned int viral_dmg, unsigned int blast_dmg, unsigned int void_dmg,
		unsigned int tau_dmg, unsigned int slash_dmg, unsigned int puncture_dmg, unsigned int impact_dmg)
		: fire_dmg(fire_dmg), cold_dmg(cold_dmg), electricity_dmg(electricity_dmg), toxin_dmg(toxin_dmg), corrosive_dmg(corrosive_dmg),
		magnetic_dmg(magnetic_dmg), radiation_dmg(radiation_dmg), viral_dmg(viral_dmg), blast_dmg(blast_dmg), void_dmg(void_dmg),
		tau_dmg(tau_dmg), slash_dmg(slash_dmg), puncture_dmg(puncture_dmg), impact_dmg(impact_dmg) {
	}
};

class projectile_weapon_stats {
protected:
	unsigned int fire_rate{ 0 };
	unsigned int magazine_size{ 0 };
	unsigned int reload_speed{ 0 };
	const unsigned int crit_chance{ 0 };
	const unsigned int crit_multi{ 0 };
	const unsigned int status_chance{ 0 };
	const unsigned int punch_through{ 0 };
	const unsigned int accuracy{ 0 };
	const unsigned int multishot{ 0 };
	const unsigned int projectile_speed{ 0 };

	projectile_weapon_stats() = default;
	projectile_weapon_stats(unsigned int fire_rate, unsigned int magazine_size, unsigned int reload_speed, unsigned int crit_chance,
		unsigned int crit_multi, unsigned int status_chance, unsigned int punch_through, unsigned int accuracy, unsigned int multishot)
		: fire_rate(fire_rate), magazine_size(magazine_size), reload_speed(reload_speed), crit_chance(crit_chance),
		crit_multi(crit_multi), status_chance(status_chance), punch_through(punch_through), accuracy(accuracy), multishot(multishot) {
	}
};

class primary_weapon : public damage_states, public projectile_weapon_stats {
public:
	int calculateDamage() {
		// Implement damage calculation logic based on damage types and weapon stats
		return 0; // Placeholder return value
	};

	primary_weapon() = default;
	primary_weapon(unsigned int fire_dmg, unsigned int cold_dmg, unsigned int electricity_dmg, unsigned int toxin_dmg, unsigned int corrosive_dmg,
		unsigned int magnetic_dmg, unsigned int radiation_dmg, unsigned int viral_dmg, unsigned int blast_dmg, unsigned int void_dmg,
		unsigned int tau_dmg, unsigned int slash_dmg, unsigned int puncture_dmg, unsigned int impact_dmg, unsigned int fire_rate, unsigned int magazine_size, unsigned int reload_speed, unsigned int crit_chance,
		unsigned int crit_multi, unsigned int status_chance, unsigned int punch_through, unsigned int accuracy, unsigned int multishot)
		: damage_states(fire_dmg, cold_dmg, electricity_dmg, toxin_dmg, corrosive_dmg, magnetic_dmg, radiation_dmg, viral_dmg, blast_dmg, void_dmg,
			tau_dmg, slash_dmg, puncture_dmg, impact_dmg),
		projectile_weapon_stats(fire_rate, magazine_size, reload_speed, crit_chance, crit_multi, status_chance, punch_through, accuracy, multishot) {
	}
};


class secondary_weapon : public damage_states, public projectile_weapon_stats {
public:
	int calculateDamage() {
		// Implement damage calculation logic based on damage types and weapon stats
		return 0; // Placeholder return value
	};
	secondary_weapon() = default;
	secondary_weapon(unsigned int fire_dmg, unsigned int cold_dmg, unsigned int electricity_dmg, unsigned int toxin_dmg, unsigned int corrosive_dmg,
		unsigned int magnetic_dmg, unsigned int radiation_dmg, unsigned int viral_dmg, unsigned int blast_dmg, unsigned int void_dmg,
		unsigned int tau_dmg, unsigned int slash_dmg, unsigned int puncture_dmg, unsigned int impact_dmg, unsigned int fire_rate,
		unsigned int magazine_size, unsigned int reload_speed, unsigned int crit_chance, unsigned int crit_multi, unsigned int status_chance,
		unsigned int punch_through, unsigned int accuracy, unsigned int multishot)
		: damage_states(fire_dmg, cold_dmg, electricity_dmg, toxin_dmg, corrosive_dmg, magnetic_dmg, radiation_dmg, viral_dmg, blast_dmg, void_dmg,
			tau_dmg, slash_dmg, puncture_dmg, impact_dmg),
		projectile_weapon_stats(fire_rate, magazine_size, reload_speed, crit_chance, crit_multi, status_chance, punch_through, accuracy, multishot) {
	}
};

class melee_weapon : public damage_states {
private:
	unsigned int attack_speed{ 0 };
	unsigned int range{ 0 };
	unsigned int status_chance{ 0 };
public:
	int calculateDamage() {
		// Implement damage calculation logic based on damage types and weapon stats
		return 0; // Placeholder return value
	};

	melee_weapon() = default;
	melee_weapon(unsigned int fire_dmg, unsigned int cold_dmg, unsigned int electricity_dmg, unsigned int toxin_dmg, unsigned int corrosive_dmg,
		unsigned int magnetic_dmg, unsigned int radiation_dmg, unsigned int viral_dmg, unsigned int blast_dmg, unsigned int void_dmg,
		unsigned int tau_dmg, unsigned int slash_dmg, unsigned int puncture_dmg, unsigned int impact_dmg, unsigned int attack_speed, unsigned int range, unsigned int status_chance)
		: damage_states(fire_dmg, cold_dmg, electricity_dmg, toxin_dmg, corrosive_dmg, magnetic_dmg, radiation_dmg, viral_dmg, blast_dmg, void_dmg,
			tau_dmg, slash_dmg, puncture_dmg, impact_dmg),
		attack_speed(attack_speed), range(range), status_chance(status_chance) {
	}
};

class warframe: public entity_states {
private:
	unsigned int energy{ 0 };
	unsigned int speed{ 0 };
	const unsigned int energy_efficiency{ 100 };
	primary_weapon& primary_weapon_ref;
	secondary_weapon& secondary_weapon_ref;
	melee_weapon& melee_weapon_ref;

public:
	warframe() = delete;
	warframe(const std::string& name, unsigned int health, unsigned int sheild, unsigned int armor, unsigned int energy, unsigned int speed, float x_pos, float y_pos, primary_weapon& pw,
		secondary_weapon& sw, melee_weapon& mw)
		: entity_states(name, health, sheild, armor, x_pos, y_pos, true),
		energy(energy),
		speed(speed),
		primary_weapon_ref(pw),
		secondary_weapon_ref(sw),
		melee_weapon_ref(mw) {
		sprite.setFillColor(sf::Color::White);
		sprite.setPosition({ x_pos, y_pos });
	}

	void draw(sf::RenderWindow& window) { if (alive) { window.draw(sprite); } }

	void takeDamage(unsigned int damage) { 
		health -= damage; 
		if (health <= 0) {
			alive = false;
			// Handle death logic here
		}
	}

	void roll() { /* Implement roll logic */ }

	void shoot() { /* Implement shooting logic */ }

	void firstAbility() { /* Implement first ability logic */ }

	void secondAbility() { /* Implement second ability logic */ }

	void thirdAbility() { /* Implement third ability logic */ }
	
	void fourthAbility() { /* Implement fourth ability logic */ }

	void moveTo(float x, float y) {
		sprite.setPosition({ x, y });
	}

	int get_speed_value(bool sprinting) { 
		if (sprinting = true) {return speed * 2; }
		else { return speed; }
	};

class enemy: public entity_states {
private:
	const std::string& name_ref;
	unsigned int speed{ 0 };
	primary_weapon& primary_weapon_ref;
	melee_weapon& melee_weapon_ref;

public:
	enemy() = delete;
	enemy(const std::string& name, unsigned int health, unsigned int sheild, unsigned int armor, unsigned int speed, float x_pos, float y_pos, primary_weapon& pw, melee_weapon& mw)
		: entity_states(name, health, sheild, armor, x_pos, y_pos, true),
		name_ref(name),
		speed(speed),
		primary_weapon_ref(pw),
		melee_weapon_ref(mw) {
		sprite.setFillColor(sf::Color::White);
		sprite.setPosition({ x_pos, y_pos });
	}

	void draw(sf::RenderWindow& window) const { window.draw(sprite); }

	void move(float dx, float dy) {
		x_pos += dx;
		y_pos += dy;
		sprite.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
	}

	void takeDamage(unsigned int damage) { health -= damage; }
	void shoot() { /* Implement shooting logic */ }
	enemy* spawnEnemy(const std::string& name, unsigned int health, unsigned int sheild, unsigned int armor, unsigned int speed, float x_pos, float y_pos, primary_weapon& pw, melee_weapon& mw) {
		return new enemy(name, health, sheild, armor, speed, x_pos, y_pos, pw, mw);
	}

	void respawn(float dx, float dy) {
		x_pos = dx;
		y_pos = dy;
		sprite.setPosition({ x_pos, y_pos });
	}
};

class turret: public damage_states, public entity_states, public projectile_weapon_stats {
private:
	const unsigned int x_pos{ 0 };
	const unsigned int y_pos{ 0 };
public:
	
	turret() = default;
	turret(unsigned int fire_dmg, unsigned int cold_dmg, unsigned int electricity_dmg, unsigned int toxin_dmg, unsigned int corrosive_dmg, unsigned int magnetic_dmg, unsigned int radiation_dmg, unsigned int viral_dmg, unsigned int blast_dmg, unsigned int void_dmg, unsigned int tau_dmg,
		unsigned int fire_rate, unsigned int magazine_size, unsigned int reload_speed, unsigned int crit_chance, unsigned int crit_multi, unsigned int status_chance, unsigned int punch_through, unsigned int accuracy, unsigned int multishot,
		unsigned int health, unsigned int sheild, unsigned int armor, unsigned int x_pos, unsigned int y_pos);
	
	void draw(sf::RenderWindow& window) const { window.draw(sprite); }

	turret* spawnTurret(unsigned int fire_dmg, unsigned int cold_dmg, unsigned int electricity_dmg, unsigned int toxin_dmg, unsigned int corrosive_dmg, unsigned int magnetic_dmg, unsigned int radiation_dmg, unsigned int viral_dmg, unsigned int blast_dmg, unsigned int void_dmg, unsigned int tau_dmg,
		unsigned int fire_rate, unsigned int magazine_size, unsigned int reload_speed, unsigned int crit_chance, unsigned int crit_multi, unsigned int status_chance, unsigned int punch_through, unsigned int accuracy, unsigned int multishot,
		unsigned int health, unsigned int sheild, unsigned int armor, unsigned int x_pos, unsigned int y_pos) {
		return new turret(fire_dmg, cold_dmg, electricity_dmg, toxin_dmg, corrosive_dmg, magnetic_dmg, radiation_dmg, viral_dmg, blast_dmg, void_dmg, tau_dmg,
			fire_rate, magazine_size, reload_speed, crit_chance, crit_multi, status_chance, punch_through, accuracy, multishot,
			health, sheild, armor, x_pos, y_pos);
	}
};

class button {
private:
	sf::RectangleShape button_shape;
	sf::Text button_text;
	std::string label;

	void create_rect(float width, float height, float x_pos, float y_pos) {
		button_shape.setSize({ width, height });
		button_shape.setPosition({ x_pos, y_pos });
		button_shape.setFillColor(sf::Color(250, 250, 250, 200));
		button_shape.setOutlineThickness(5);
		button_shape.setOutlineColor(sf::Color::White);
	}

	void create_text(const sf::Font& font, float x_pos, float y_pos) {
		button_text.setFont(font); 
		button_text.setString(label);
		button_text.setCharacterSize(static_cast<unsigned int>(button_shape.getSize().y * 0.2f));
		button_text.setFillColor(sf::Color::Black);
		button_text.setPosition({
			x_pos + (button_shape.getSize().x / 16),
			y_pos + (button_shape.getSize().y / 16)
			});

		if (button_text.getLocalBounds().size.x > (button_shape.getSize().x)) { button_shape.setSize({ button_text.getLocalBounds().size.x, button_shape.getSize().y }); }
	}

public:
	button(const std::string& text, const sf::Font& font, float x_pos, float y_pos, float width, float height)
		: button_text(font),
		label(text) {
		create_rect(width, height, x_pos, y_pos);
		create_text(font, x_pos, y_pos);
	}

	void draw(sf::RenderWindow& window) const {
		window.draw(button_shape);
		window.draw(button_text);
	}

	bool isClicked(const sf::Vector2i& mousePos) const {
		return button_shape.getGlobalBounds().contains(static_cast<sf::Vector2f>(mousePos));
	}

	void setLabel(const std::string& newLabel) {
		label = newLabel;
		button_text.setString(label);
	}
};

struct projectile {
	sf::Vector2f position;
	sf::Vector2f velocity;

	// Constructs a bullet from gun pivot, target pos, muzzle offset, speed (px/frame), and spread (rad)
	projectile(sf::Vector2f charPos,
		sf::Vector2f targetPos,
		sf::Vector2f muzzleOffset,
		float speedPerFrame,
		float spreadRad = 0.f) {
		// 1. Aim angle from gun pivot to target
		sf::Vector2f delta = targetPos - charPos;
		float aimAngle = std::atan2(delta.y, delta.x);

		// 2. Muzzle tip world position
		float cosA = std::cos(aimAngle);
		float sinA = std::sin(aimAngle);
		position = {
			charPos.x + muzzleOffset.x * cosA - muzzleOffset.y * sinA,
			charPos.y + muzzleOffset.x * sinA + muzzleOffset.y * cosA
		};

		// 4. Apply random spread to get bullet velocity (pixels per frame)
		float shotAngle = aimAngle + randomSpread(spreadRad);
		velocity = {
			std::cos(shotAngle) * speedPerFrame,
			std::sin(shotAngle) * speedPerFrame
		};
	}

	void update(float dt) {
		position += velocity * dt;
	}

private:
	static float randomSpread(float spreadRad) {
		if (spreadRad <= 0.f) return 0.f;
		static std::mt19937 rng{ std::random_device{}() };
		std::uniform_real_distribution<float> dist(-spreadRad, spreadRad);
		return dist(rng);
	}
};

float grid_to_pos(unsigned int x, unsigned int y) {
	
}

// Main function to initialize and run the game
int main() {
	sf::VideoMode screen = sf::VideoMode::getDesktopMode();
	unsigned int window_width = screen.size.x;
	unsigned int window_height = screen.size.y;
	sf::RenderWindow window(screen, "2D Warframe", sf::Style::None);
	sf::Clock clock;

	// declare variables
	const float grid_size = 128.f; // Size of each grid cell in pixels
	const float grid_spacing = 4.f; // Spacing between grid cells in pixels
	const unsigned int rows = 10;
	const unsigned int cols = 10;
	float fps;
	std::string warframe_name = "Excalibur";
	std::string warframe_name_ref = warframe_name;
	std::string enemy_name = "Grineer Lancer";
	std::string enemy_name_ref = enemy_name;
	bool character_menu = true;
	bool mission_screen = false;
	bool pause_menu = false;
	primary_weapon braton(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 8, 8, 9, 45, 2, 12, 1.6, 6, 0, 100, 0);
	secondary_weapon lex(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 104, 13, 1, 6, 2, 20, 2, 10, 0, 100, 0);
	melee_weapon skana(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 84, 18, 1, 2, 16);
	primary_weapon grakata(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 4, 4, 20, 60, 2, 25, 2, 20, 0, 100, 0);
	melee_weapon machete(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 84, 18, 1, 2, 15);
	primary_weapon& selected_primary = braton;
	secondary_weapon& selected_secondary = lex;
	melee_weapon& selected_melee = skana;
	primary_weapon& selected_enemy_primary = braton;
	melee_weapon& selected_enemy_melee = skana;
	warframe excaliber(warframe_name_ref, 270, 270, 240, 100, 1, 0, 0, selected_primary, selected_secondary, selected_melee);
	warframe volt(warframe_name_ref, 270, 270, 240, 100, 1, 0, 0, selected_primary, selected_secondary, selected_melee);
	warframe mag(warframe_name_ref, 270, 270, 240, 100, 1, 0, 0, selected_primary, selected_secondary, selected_melee);
	warframe* selected_warframe = &excaliber;
	enemy grineer_lancer(enemy_name_ref, 100, 0, 200, 1, 0, 0, selected_enemy_primary, selected_enemy_melee);
	std::array<enemy*, 10> enemies;
	std::forward_list<projectile*> projectile_array;
	sf::Font font("C:\\Windows\\Fonts\\arial.ttf");
	sf::Font& font_ref = font;
	bool select_warframe_menu = false;
	bool select_primary_menu = false;
	bool select_secondary_menu = false;
	bool select_melee_menu = false;

	//character selection menu
	button select_warframe_button("Select Warframe", font_ref, window_width / 16, window_height / 16, window_width / 8, window_height / 8);
	button select_primary_button("Select Primary", font_ref, window_width / 16, (window_height / 16)*2 + (window_height / 8), window_width / 8, window_height / 8);
	button select_secondary_button("Select Secondary", font_ref, window_width / 16, (window_height / 16)*3 + (window_height / 8)*2, window_width / 8, window_height / 8);
	button select_melee_button("Select Melee", font_ref, window_width / 16, (window_height / 16)*4 + (window_height / 8)*3, window_width / 8, window_height / 8);
	button select_mission_button("Select Mission", font_ref, window_width / 16 * 5, (window_height / 16), window_width / 8, window_height / 8);
	// warframe selection menu
	button excaliber_button("Excaliber", font_ref, window_width / 16 , window_height / 16, window_width / 24, window_height / 24);
	button volt_button("Volt", font_ref, (window_width / 16) * 2 + (window_width / 24), window_height / 16, window_width / 24, window_height / 24);
	button mag_button("Mag", font_ref, (window_width / 16) * 3 + (window_width / 24) * 2, window_height / 16, window_width / 24, window_height / 24);
	// weapon selection menu
	button braton_button("Braton", font_ref, window_width / 16, window_height / 16, window_width / 24, window_height / 24);
	button lex_button("Lex", font_ref, window_width / 16, window_height / 16, window_width / 24, window_height / 24);
	button skana_button("Skana", font_ref, window_width / 16, window_height / 16, window_width / 24, window_height / 24);
	// pause menu
	button quite_button("leave to desktop", font_ref, window_width / 16, window_height / 16, window_width / 8, window_height / 8);
	button leave_mission_button("Leave mission", font_ref, window_width / 16, window_height / 16, window_width / 8, window_height / 8);

	//define map
	sf::RenderTexture map_texture({ grid_size * (rows + grid_spacing) - grid_spacing, grid_size * (cols + grid_spacing) - grid_spacing});
	map_texture.clear(sf::Color::Black);

	//define square shape for grid cells
	sf::RectangleShape square({ grid_size, grid_size });
	square.setFillColor(sf::Color(100, 100, 100));
	square.setOutlineThickness(10.f);
	square.setOutlineColor(sf::Color(120, 120, 120));

	for (unsigned int row = 0; row < rows; ++row)
	{
		for (unsigned int col = 0; col < cols; ++col)
		{
			square.setPosition({
				col * (grid_size + grid_spacing),
				row * (grid_size + grid_spacing)
				});
			map_texture.draw(square);
		}
	}
	sf::Sprite gridSprite(map_texture.getTexture());
	gridSprite.setPosition({ 0, 0 });

	while (window.isOpen())
	{
		sf::Vector2i localPos = sf::Mouse::getPosition(window);

		while (const std::optional event = window.pollEvent())
		{
			if (event->is<sf::Event::Closed>())
			{
				window.close();
			}
			else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
			{
				if (keyPressed->code == sf::Keyboard::Key::Escape)
				{
					if (pause_menu == true) {
						pause_menu = true;
					}
					else {
						pause_menu = true;
					}
				}
				// player character remains at the center of the screen at all times while all other sprites are moved relative to the screen to create the illution of movement
				if (mission_screen == true) {
					if (keyPressed->code == sf::Keyboard::Key::LShift)
					{
						if (keyPressed->code == sf::Keyboard::Key::W)
						{
							if (keyPressed->code == sf::Keyboard::Key::D)
							{
								gridSprite.move({ selected_warframe->get_speed_value(true), selected_warframe->get_speed_value(true) });
							}
							else if (keyPressed->code == sf::Keyboard::Key::A)
							{
								gridSprite.move({ -selected_warframe->get_speed_value(true), selected_warframe->get_speed_value(true) });
							}
						}
						else if (keyPressed->code == sf::Keyboard::Key::S)
						{
							if (keyPressed->code == sf::Keyboard::Key::D)
							{
								gridSprite.move({ selected_warframe->get_speed_value(true), -selected_warframe->get_speed_value(true) });
							}
							else if (keyPressed->code == sf::Keyboard::Key::A)
							{
								gridSprite.move({ -selected_warframe->get_speed_value(true), -selected_warframe->get_speed_value(true) });
							}
						}
						else {
							if (keyPressed->code == sf::Keyboard::Key::D)
							{
								gridSprite.move({ selected_warframe->get_speed_value(true), 0 });
							}
							else if (keyPressed->code == sf::Keyboard::Key::A)
							{
								gridSprite.move({ -selected_warframe->get_speed_value(true), 0 });
							}
						}
					}
					else {
						if (keyPressed->code == sf::Keyboard::Key::W)
						{
							if (keyPressed->code == sf::Keyboard::Key::D)
							{
								gridSprite.move({ selected_warframe->get_speed_value(false), selected_warframe->get_speed_value(false) });
							}
							else if (keyPressed->code == sf::Keyboard::Key::A)
							{
								gridSprite.move({ -selected_warframe->get_speed_value(false), selected_warframe->get_speed_value(false) });
							}
						}
						else if (keyPressed->code == sf::Keyboard::Key::S)
						{
							if (keyPressed->code == sf::Keyboard::Key::D)
							{
								gridSprite.move({ selected_warframe->get_speed_value(false), -selected_warframe->get_speed_value(false) });
							}
							else if (keyPressed->code == sf::Keyboard::Key::A)
							{
								gridSprite.move({ -selected_warframe->get_speed_value(false), -selected_warframe->get_speed_value(false) });
							}
						}
						else {
							if (keyPressed->code == sf::Keyboard::Key::D)
							{
								gridSprite.move({ selected_warframe->get_speed_value(false), 0 });
							}
							else if (keyPressed->code == sf::Keyboard::Key::A)
							{
								gridSprite.move({ -selected_warframe->get_speed_value(false), 0 });
							}
						}
					}
				}
			}
			// mouse click logic
			else if (const auto* mousePressed = event->getIf<sf::Event::MouseButtonPressed>())
			{
				if (mousePressed->button == sf::Mouse::Button::Left)
				{
					if (character_menu == true) {
						if (select_warframe_menu == true) {
							if (excaliber_button.isClicked(localPos)) {
								selected_warframe = &excaliber;
							}
							else if (volt_button.isClicked(localPos)) {
								selected_warframe = &volt;
							}
							else if (mag_button.isClicked(localPos)) {
								selected_warframe = &mag;}
							select_warframe_menu = false;
						}
						else if (select_primary_menu == true) {
							if (braton_button.isClicked(localPos)) {
								select_primary_menu = false;
							}
						}
						else if (select_secondary_menu == true) {
							if (lex_button.isClicked(localPos)) {
								select_secondary_menu = false;
							}
						}
						else if (select_melee_menu == true) {
							if (skana_button.isClicked(localPos)) {
								selected_melee = skana;
							}
							select_melee_menu = false;
						}
						else {
							if (select_warframe_button.isClicked(localPos)) {
								select_warframe_menu = true;
								excaliber.moveTo(window_width / 16, window_height / 16);
								volt.moveTo((window_width / 16) * 2, window_height / 16);
								mag.moveTo((window_width / 16) * 3, window_height / 16);
							}
							else if (select_primary_button.isClicked(localPos)) {
								select_primary_menu = true;
							}
							else if (select_secondary_button.isClicked(localPos)) {
								select_secondary_menu = true;
							}
							else if (select_melee_button.isClicked(localPos)){
								select_melee_menu = true;
							}
		
							else if (select_mission_button.isClicked(localPos))
							{
								mission_screen = true;
								character_menu = false;
								//start mission
								//spawn enemy
								for (int i = 0; i < enemies.size(); i++) {
									enemy* enemy_ref = static_cast<enemy*>(enemies[i]);
									enemy_ref = enemy.spawnEnemy();
								}
							}
						}
					}
					else if (pause_menu == true){
						if (quite_button.isClicked(localPos)) {
							window.close();
						}
						else if (leave_mission_button.isClicked(localPos)) {
							mission_screen = false;
							character_menu = true;
						}
					}
					else if (mission_screen == true)
					{
						projectile_array.push_front(new projectile({ screen.size.x,screen.size.y }, localPos, {}, 100, 0);
					}
				}
			}
		}
		// pause menu
		if (pause_menu == true) {
			quite_button.draw(window);
			leave_mission_button.draw(window);
		}
		//character selection menu
		else if (character_menu == true) {
			if (select_warframe_menu == true) {
				excaliber.draw(window);
				volt.draw(window);
				mag.draw(window);
			}
			else if (select_primary_menu == true) {
				braton_button.draw(window);
			}
			else if (select_secondary_menu == true) {
				lex_button.draw(window);
			}
			else if (select_melee_menu == true) {
				skana_button.draw(window);
			}
			else {
				select_warframe_button.draw(window);
				select_primary_button.draw(window);
				select_secondary_button.draw(window);
				select_melee_button.draw(window);
				selected_warframe->draw(window);
				select_mission_button.draw(window);
			}
		}		

		// mission screen
		else if (mission_screen == true) {
			window.draw(gridSprite);
			selected_warframe->draw(window);
			// render enemies
			for (int i = 0; i < enemies.size(); i++) {
				enemy* enemy_ref = static_cast<enemy*>(enemies[i]);
				enemy_ref->draw(window);
			}

			for (auto prev = projectile_array.before_begin(), curr = projectile_array.begin(); curr != projectile_array.end(); ) {
				curr->update();
			}
		}
		
		float dt = clock.restart().asSeconds();
		window.display();
		window.clear(sf::Color::Black);
	}
	return 0;
}