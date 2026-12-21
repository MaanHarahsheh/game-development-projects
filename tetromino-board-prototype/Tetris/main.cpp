#include <iostream>
#include <string>
//24/5/2026 the secend game i make 
	
std::wstring tet[7];
int width = 12;
int height = 18;
unsigned char* pField = nullptr;
int rotate(int px,int py,int r)
{
	switch ((r % 4 + 4) % 4)
	{
		case 0: return py * 4 + px; //0 1 2 3   0
		case 1: return 12 + py - (px * 4); //12 8 4 0   90
		case 2: return 15 - (py * 4) - px; //15 14 13 12   180
		default: return 3 - py + (px * 4); //3 7 11 15   270

	}

}
int main(int argc, char* argv[])
{
	tet[0].append(L"..x.");
	tet[0].append(L"..x.");
	tet[0].append(L"..x.");
	tet[0].append(L"..x.");

	tet[1].append(L"..x.");
	tet[1].append(L".xx.");
	tet[1].append(L".x..");
	tet[1].append(L"....");

	tet[2].append(L".x..");
	tet[2].append(L".xx.");
	tet[2].append(L"..x.");
	tet[2].append(L"....");

	tet[3].append(L"....");
	tet[3].append(L".xx.");
	tet[3].append(L".xx.");
	tet[3].append(L"....");

	tet[4].append(L"..x.");
	tet[4].append(L".xx.");
	tet[4].append(L"..x.");
	tet[4].append(L"....");

	tet[5].append(L"....");
	tet[5].append(L".xx.");
	tet[5].append(L"..x.");
	tet[5].append(L"..x.");

	tet[6].append(L"..x.");
	tet[6].append(L".xx.");
	tet[6].append(L".x..");
	tet[6].append(L"....");

	pField = new unsigned char[width * height];
	for (int x=0; x<width; x++)
	{
		for (int y=0; y<height; y++)
		{
			pField[y * width + x] = (x==0 || x==width-1 || y==height-1) ? 1 : 0;
		}
	}

	delete[] pField;
	pField = nullptr;
}
