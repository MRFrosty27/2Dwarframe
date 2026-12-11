#include <SFML/Graphics.hpp>
#include <array>
#include <string>

class entity_states {
protected:	
	const std::string& name_ref;
	uint64_t health{ 100 };
	uint64_t sheild{ 100 };
	uint64_t armor{ 100 };
	uint64_t x_pos{ 0 };
	uint64_t y_pos{ 0 };
	bool alive{ true };
	sf::CircleShape sprite{ 128 };
};

class damage_states {
protected:
	uint64_t fire_dmg{ 0 };
	uint64_t cold_dmg{ 0 };
	uint64_t electricity_dmg{ 0 };
	uint64_t toxin_dmg{ 0 };
	uint64_t corrosive_dmg{ 0 };
	uint64_t magnetic_dmg{ 0 };
	uint64_t radiation_dmg{ 0 };
	uint64_t viral_dmg{ 0 };
	uint64_t blast_dmg{ 0 };
	uint64_t void_dmg{ 0 };
	uint64_t tau_dmg{ 0 };
	uint64_t slash_dmg{ 0 };
	uint64_t puncture_dmg{ 0 };
	uint64_t impact_dmg{ 0 };
};

class projectile {
protected:
	uint64_t fire_rate{ 0 };
	uint64_t magazine_size{ 0 };
	uint64_t reload_speed{ 0 };
	const uint64_t crit_chance{ 0 };
	const uint64_t crit_multi{ 0 };
	const uint64_t status_chance{ 0 };
	const uint64_t punch_through{ 0 };
	const uint64_t accuracy{ 0 };
	const uint64_t multishot{ 0 };
	const uint64_t projectile_speed{ 0 };
};

class primary_weapon : public damage_states, public projectile {
public:
	int calculateDamage() {
		// Implement damage calculation logic based on damage types and weapon stats
		return 0; // Placeholder return value
	};

	primary_weapon() = default;
	primary_weapon(uint64_t fire_dmg, uint64_t cold_dmg, uint64_t electricity_dmg, uint64_t toxin_dmg, uint64_t corrosive_dmg,
		uint64_t magnetic_dmg, uint64_t radiation_dmg, uint64_t viral_dmg, uint64_t blast_dmg, uint64_t void_dmg,
		uint64_t tau_dmg, uint64_t slash_dmg, uint64_t puncture_dmg, uint64_t impact_dmg,uint64_t fire_rate, uint64_t magazine_size, uint64_t reload_speed, uint64_t crit_chance,
		uint64_t crit_multi, uint64_t status_chance, uint64_t punch_through, uint64_t accuracy, uint64_t multishot);
};


class secondary_weapon : public damage_states, public projectile {
public:
	int calculateDamage() {
		// Implement damage calculation logic based on damage types and weapon stats
		return 0; // Placeholder return value
	};
	secondary_weapon() = default;
	secondary_weapon(uint64_t fire_dmg, uint64_t cold_dmg, uint64_t electricity_dmg, uint64_t toxin_dmg, uint64_t corrosive_dmg,
		uint64_t magnetic_dmg, uint64_t radiation_dmg, uint64_t viral_dmg, uint64_t blast_dmg, uint64_t void_dmg, 
		uint64_t tau_dmg, uint64_t slash_dmg, uint64_t puncture_dmg, uint64_t impact_dmg, uint64_t fire_rate, 
		uint64_t magazine_size, uint64_t reload_speed, uint64_t crit_chance, uint64_t crit_multi, uint64_t status_chance,
		uint64_t punch_through, uint64_t accuracy, uint64_t multishot);
};

class melee_weapon : public damage_states {
private:
	uint64_t attack_speed{ 0 };
	uint64_t range{ 0 };
	uint64_t status_chance{ 0 };
public:
	int calculateDamage() {
		// Implement damage calculation logic based on damage types and weapon stats
		return 0; // Placeholder return value
	};

	melee_weapon() = default;
	melee_weapon(uint64_t fire_dmg, uint64_t cold_dmg, uint64_t electricity_dmg, uint64_t toxin_dmg, uint64_t corrosive_dmg, 
		uint64_t magnetic_dmg, uint64_t radiation_dmg, uint64_t viral_dmg, uint64_t blast_dmg, uint64_t void_dmg, 
		uint64_t tau_dmg, uint64_t slash_dmg, uint64_t puncture_dmg, uint64_t impact_dmg, uint64_t attack_speed, uint64_t range, uint64_t status_chance);
};

class warframe: public entity_states {
private:
	uint64_t energy{ 0 };
	uint64_t speed{ 0 };
	const uint64_t energy_efficiency{ 100 };
	primary_weapon& primary_weapon;
	secondary_weapon& secondary_weapon;
	melee_weapon& melee_weapon;

public:
	warframe() = default;
	warframe(const std::string& name, uint64_t health, uint64_t sheild, uint64_t armor, uint64_t energy, uint64_t speed, uint64_t x_pos, uint64_t y_pos, primary_weapon& pw, secondary_weapon& sw, melee_weapon& mw) {
		sprite.setFillColor(sf::Color::White);
		sprite.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
	}

	void draw(sf::RenderWindow& window) { if (alive) { window.draw(sprite); } }

	void move(uint64_t x, uint64_t y,bool sprint) {
		if (sprint) {
			x_pos += x * 2; // Double the movement speed when sprinting
			y_pos += y * 2;
		}
		else {
			x_pos += x;
			y_pos += y;
		}

		sprite.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
	}

	void takeDamage(uint32_t damage) { 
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
};

class enemy: public entity_states {
private:
	const std::string& name_ref;
	uint64_t speed{ 0 };
	primary_weapon& primary_weapon;
	melee_weapon& melee_weapon;

public:
	enemy() = default;
	enemy(const std::string& name, uint64_t health, uint64_t sheild, uint64_t armor, uint64_t speed, uint64_t x_pos, uint64_t y_pos, primary_weapon&  pw, melee_weapon& mw) {
		sprite.setFillColor(sf::Color::White);
		sprite.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
	}

	void draw(sf::RenderWindow& window) const { window.draw(sprite); }

	void move(uint64_t dx, uint64_t dy) {
		x_pos += dx;
		y_pos += dy;
		sprite.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
	}

	void takeDamage(uint64_t damage) { health -= damage; }
	void shoot() { /* Implement shooting logic */ }
	enemy* spawnEnemy(const std::string& name, uint64_t health, uint64_t sheild, uint64_t armor, uint64_t speed, uint64_t x_pos, uint64_t y_pos, primary_weapon& pw, melee_weapon& mw) {
		return new enemy(name, health, sheild, armor, speed, x_pos, y_pos, pw, mw);
	}

	void respawn(uint64_t x_pos, uint64_t y_pos) {
		this->x_pos = x_pos;
		this->y_pos = y_pos;
		sprite.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
	}
};

class turret: public damage_states, public entity_states, public projectile {
private:
	const uint64_t x_pos{ 0 };
	const uint64_t y_pos{ 0 };
public:
	
	turret() = default;
	turret(uint64_t fire_dmg, uint64_t cold_dmg, uint64_t electricity_dmg, uint64_t toxin_dmg, uint64_t corrosive_dmg, uint64_t magnetic_dmg, uint64_t radiation_dmg, uint64_t viral_dmg, uint64_t blast_dmg, uint64_t void_dmg, uint64_t tau_dmg,
		uint64_t fire_rate, uint64_t magazine_size, uint64_t reload_speed, uint64_t crit_chance, uint64_t crit_multi, uint64_t status_chance, uint64_t punch_through, uint64_t accuracy, uint64_t multishot,
		uint64_t health, uint64_t sheild, uint64_t armor, uint64_t x_pos, uint64_t y_pos);
	
	void draw(sf::RenderWindow& window) const { window.draw(sprite); }

	turret* spawnTurret(uint64_t fire_dmg, uint64_t cold_dmg, uint64_t electricity_dmg, uint64_t toxin_dmg, uint64_t corrosive_dmg, uint64_t magnetic_dmg, uint64_t radiation_dmg, uint64_t viral_dmg, uint64_t blast_dmg, uint64_t void_dmg, uint64_t tau_dmg,
		uint64_t fire_rate, uint64_t magazine_size, uint64_t reload_speed, uint64_t crit_chance, uint64_t crit_multi, uint64_t status_chance, uint64_t punch_through, uint64_t accuracy, uint64_t multishot,
		uint64_t health, uint64_t sheild, uint64_t armor, uint64_t x_pos, uint64_t y_pos) {
		return new turret(fire_dmg, cold_dmg, electricity_dmg, toxin_dmg, corrosive_dmg, magnetic_dmg, radiation_dmg, viral_dmg, blast_dmg, void_dmg, tau_dmg,
			fire_rate, magazine_size, reload_speed, crit_chance, crit_multi, status_chance, punch_through, accuracy, multishot,
			health, sheild, armor, x_pos, y_pos);
	}
};

class button {
private:
	sf::RectangleShape& button_shape;
	sf::Text& button_text;
	const std::string& label = "Placeholder";

	void create_rect(int width, int height, int x_pos, int y_pos) {
		button_shape.setSize({ static_cast<float>(width), static_cast<float>(height) });
		button_shape.setPosition({ static_cast<float>(x_pos), static_cast<float>(y_pos) });
		button_shape.setFillColor(sf::Color(200, 200, 200,200));
		button_shape.setOutlineThickness(5);
		button_shape.setOutlineColor(sf::Color::White);
	};

	void create_text(const std::string& label, sf::Font& font, int x_pos, int y_pos) {
		button_text.setString(label);
		button_text.setFont(font);
		button_text.setCharacterSize(button_shape.getSize().y * 0.5f);
		button_text.setFillColor(sf::Color::Black);
		button_text.setPosition({ static_cast<float>(x_pos) + (button_shape.getSize().x / 2), static_cast<float>(y_pos) + (button_shape.getSize().y / 2) });
	}
public:
	button() = default;
	button( const std::string& label, sf::Font font, const uint64_t x_pos, const uint64_t y_pos, const uint64_t width, const uint64_t height) {
		create_rect(width, height, x_pos, y_pos);
		create_text(label, font, x_pos, y_pos);
	}

	void draw(sf::RenderWindow& window) {
		window.draw(button_shape);
		window.draw(button_text);
	}

	bool isClicked(const sf::Vector2i& mousePos) {
		return button_shape.getGlobalBounds().contains(static_cast<sf::Vector2f>(mousePos));
	}

	void setLabel(const std::string& newLabel) {
		button.label = newLabel;
		button_text.setString(label);
	}
};

// Main function to initialize and run the game
int main() {
	int window_width = 1920;
	int window_height = 1080;
	sf::RenderWindow window(sf::VideoMode({ window_width, window_height }), "2D Warframe");

	// declare variables
	const uint64_t grid_size = 128; // Size of each grid cell in pixels
	const uint64_t grid_spacing = 4; // Spacing between grid cells in pixels
	const uint64_t rows = 10;
	const uint64_t cols = 10;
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
	warframe& selected_warframe = excaliber;
	enemy grineer_lancer(enemy_name_ref, 100, 0, 200, 1, 0, 0, selected_enemy_primary, selected_enemy_melee);
	std::array<enemy*, 10> enemies;
	sf::Font font("arial.ttf");
	sf::Font& font_ref = font;

	//character selection menu
	button select_warframe_button("Select Warframe", font_ref, 100, 100, 300, 50);
	button select_primary_button("Select Primary Weapon", font_ref, 100, 200, 300, 50);
	button select_secondary_button("Select Secondary Weapon", font_ref, 100, 250, 300, 50);
	button select_melee_button("Select Melee Weapon", font_ref, 100, 300, 300, 50);

	//define map
	sf::RenderTexture map_texture({ (50 * grid_size) + (49 * grid_spacing), (50 * grid_size) + (49 * grid_spacing) });
	map_texture.clear(sf::Color::Black);

	//define square shape for grid cells
	sf::RectangleShape square({ grid_size, grid_size });
	square.setFillColor(sf::Color(100, 100, 100));

	for (uint64_t row = 0; row < rows; ++row)
	{
		for (uint64_t col = 0; col < cols; ++col)
		{
			square.setPosition({ col * (grid_size + grid_spacing), row * (grid_size + grid_spacing) });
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
					if (character_menu = true)
					{
						character_menu = false;
						mission_screen = true;
					}
					else
					{
						character_menu = true;
						mission_screen = false;
					}
				}
				if (keyPressed->code == sf::Keyboard::Key::Space)
				{
					// Trigger a single action (e.g., jump or shoot)
				}
				if (keyPressed->code == sf::Keyboard::Key::W)
				{
					selected_warframe.move(0, -1, false);
				}
				else if (keyPressed->code == sf::Keyboard::Key::S)
				{
					selected_warframe.move(0, 1, false);
				}
				if (keyPressed->code == sf::Keyboard::Key::D)
				{
					selected_warframe.move(1, 0, false);
				}
				else if (keyPressed->code == sf::Keyboard::Key::A)
				{
					selected_warframe.move(-1, 0, false);
				}

				if (const auto* mousePressed = event->getIf<sf::Event::MouseButtonPressed>() and mousePressed->button == sf::Mouse::Button::Left) {}
			}
		}

		//character slection menu
		if (character_menu == true) {
			window.draw();
			excaliber.draw(window);
		}

		// mission screen

		// pause menu

		window.display();
		window.clear(sf::Color::Black);
	}
	return 0;
}