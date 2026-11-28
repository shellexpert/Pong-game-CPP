#include "raylib.h"
#include "pong.h"

void	draw_menu(void)
{
	int	x;
	int	y;

	SetConfigFlags(FLAG_WINDOW_RESIZABLE);
	InitWindow(800, 600, "Pong game");
	while (!WindowShouldClose())
	{
		x = GetScreenWidth();
		y = GetScreenHeight();
		BeginDrawing();
		ClearBackground(RAYWHITE);
		DrawText("Pong game",x / 2, 10, 50, BLACK);
		DrawRectangle(260, 150, 145, 50, BLACK);
		DrawText("EASY", 270, 150, 45, WHITE);
		DrawRectangle(260, 250, 145, 50, BLACK);
		DrawText("MEDIUM", 270, 260, 30, WHITE);
		DrawRectangle(260, 350, 145, 50, BLACK);
		DrawText("HARD", 290, 360, 35, WHITE);
		EndDrawing();
	}
	CloseWindow();
	return ;

}
