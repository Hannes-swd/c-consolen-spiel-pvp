#pragma once
#include <stdio.h>
#include <iostream>
#include <chrono>
#include <thread>
#include <conio.h>


class Player {
	private:
		std::string Name;
		int positionX;
		int positionY;
		int leben;
		int maxLeben;

	public:
		void SetzeName(std::string Name);
		void VerliereLeben(int anzahl);
		void BekommLeben(int anzahl);
		void bewegeLinks();
		void bewegeRechts();
		void spring();
};