#include <sl.h>

int main()
{
	slWindow(600, 480, "Hello", false);
	float posX = 300.0f; // posisi X
	float posY = 500.0f; // posisi Y
	float velY = 0.0f; // kecepatan di sumbu Y
	const float gravity = -0.098f; // gravitasi, bernilai minus karena ke arah bawah

	while (!slShouldClose())
	{
		slSetBackColor(0.5, 0.3, 0.4);
		slSetForeColor(1.0, 0.4, 0.6, 1.0);
		slCircleFill(posX, posY, 25, 25);

		slRender();

		// perubahan velY (kecepatan Y)
		// dipengaruhi oleh gravity
		velY += gravity;
		// perubahan posY (posisi Y)
		// dipengaruhi oleh velY
		posY += velY;

		if (posY <= 0)
		{
			// bila bola menyentuh dasar layar
			// ubah arah kecepatan dengan mengalikan -1
			velY *= -1;
		}
	}

	slClose();

	return 0;

}