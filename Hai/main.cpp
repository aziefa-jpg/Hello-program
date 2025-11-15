#include <sl.h>

int main()
{
	slWindow(600, 800, "Space Ship", false);

	// lokasi file texture (gambar)
	// sesuaikan dengan lokasi masing - masing
	int spaceship = slLoadTexture("D:/alprog/assets/spaceship.png");
	int background = slLoadTexture("D:/alprog/assets/background.jpg");
	
	float posX = 300.0f; // posisi X
	float posY = 400.0f; // posisi Y

	while (!slShouldClose())
	{
		slSetBackColor(0, 0, 0);

		// menggambar sprite yang berasal dari texture
		// sesuaikan dengan ukuran asli (width, height)
		slSprite(background, 300, 400, 600, 800);
		slSprite(spaceship, posX, posY, 64, 63);
	

		slRender();

		// kontrol pesawat dengan tombol panah
		// bergerak ke kanan, menambah nilai posX
		if (slGetKey(SL_KEY_RIGHT))
			posX += 2;
		// begerak ke kiri, mengurangi nilai posX
		if (slGetKey(SL_KEY_LEFT))
			posX -= 2;
		// bergerak ke atas, menambah nilai posY
		if (slGetKey(SL_KEY_UP))
			posY += 2;
		// bergerak ke bawah, mengurangi nilai posY
		if (slGetKey(SL_KEY_DOWN))
			posY -= 2;
	}

	slClose();

	return 0;
}