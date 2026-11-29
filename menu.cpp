#include "raylib.h"
#include "pong.h"

void	draw_menu(void)
{
	float	x;
	float	y;
	int	game_difficult;

	SetConfigFlags(FLAG_WINDOW_RESIZABLE);
	InitWindow(800, 600, "Pong game");
	// Main menu logic loop
	while (!WindowShouldClose())
	{
		x = GetScreenWidth();
		y = GetScreenHeight();
		BeginDrawing();
		ClearBackground(RAYWHITE);
		DrawText("Pong game",x / 2, 10, 50, BLACK);
		DrawText("Press A: easy, W: Medium, E: Hard", x/2, 60, 20, BLACK);
		DrawRectangle(x / 2, 150, 145, 50, BLACK);
		DrawText("EASY", x / 1.99, 154, 45, WHITE);
		DrawRectangle(x / 2, 250, 145, 50, BLACK);
		DrawText("MEDIUM", x/1.99, 260, 30, WHITE);
		DrawRectangle(x/2, 350, 145, 50, BLACK);
		DrawText("HARD", x/1.99, 360, 35, WHITE);
		EndDrawing();
		game_difficult = click_menu();
		if (game_difficult == 1)
		{
			easy_game();
		}
	}
	CloseWindow();
	return ;

}

int	click_menu(void)
{
	if (IsKeyPressed(KEY_A))
	{
		std::cout << "I clicked Easy\n";
		return (1);
	}
	else if (IsKeyPressed(KEY_W))
	{
		std::cout << "I clicked Medium\n";
		return (2);
	}
	else if (IsKeyPressed(KEY_E))
	{
		std::cout << "I clicked Hard\n";
		return (3);
	}
	else
		return (0);
}
void	easy_game()
{
	int mouse_y;

	while (!IsKeyPressed(KEY_Q) && !WindowShouldClose())
	{
		mouse_y = GetMouseY();
		BeginDrawing();
		ClearBackground(RAYWHITE);
		DrawText("move the Bar. To quit click on q", 40, 10, 20, DARKGRAY);
		DrawRectangle(10, mouse_y, 20, 80, BLACK);
		HideCursor();
		EndDrawing();
	}
}
