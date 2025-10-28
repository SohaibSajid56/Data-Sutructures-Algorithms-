#include "BSAI24043_MiniExcel.h"

MiniExcel::MiniExcel()
{
	rows = 5;
	cols = 5;

	root = makegrid();
	current = root;


}

MiniExcel::Cell* MiniExcel::makegrid()
{
	Cell* grid[5][5];

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			grid[i][j] = new Cell(' ');
		}
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (j > 0)
			{
				grid[i][j]->left = grid[i][j - 1];
			}
			if (i > 0)
			{
				grid[i][j]->up = grid[i - 1][j];
			}
			if (j < cols - 1)
			{
				grid[i][j]->right = grid[i][j + 1];
			}
			if (i < rows - 1)
			{
				grid[i][j]->down = grid[i + 1][j];
			}
		}
	}

	return grid[0][0];
}

void MiniExcel::SetData(char val)
{
	this->current->data = val;
}

void MiniExcel::moveRight()
{
	if (current->right)
		current = current->right;
}

void MiniExcel::moveLeft()
{
	if (current->left)
		current = current->left;
}

void MiniExcel::moveDown()
{
	if (current->down)
		current = current->down;
}

void MiniExcel::moveUp()
{
	if (current->up)
		current = current->up;
}




void MiniExcel::insertRowBelow()
{
	Cell* Crow = current;
	while (Crow->left)
	{
		Crow = Crow->left;
	}

	vector<Cell*> newRow(cols);
	for (int i = 0; i < cols; i++)
	{
		newRow[i] = new Cell(' ');
	}

	Cell* below = Crow->down;

	for (int i = 0; i < cols; i++)
	{
		newRow[i]->up = Crow;
		Crow->down = newRow[i];

		if (below)
		{
			newRow[i]->down = below;
			below->up = newRow[i];
		}
		Crow = Crow->right;
		if (below)
			below = below->right;
	}

	for (int i = 1; i < cols; i++)
	{
		newRow[i]->left = newRow[i - 1];
		newRow[i - 1]->right = newRow[i];
	}


	rows++;
}



void MiniExcel::insertColumnToRight()
{
	Cell* Ccol= current;
	while (Ccol->up)
	{
		Ccol = Ccol->up;
	}

	vector<Cell*> newCol(rows);
	for (int i = 0; i < rows; i++)
	{
		newCol[i] = new Cell(' ');
	}

	Cell*Right = Ccol->right;

	for (int i = 0; i < rows; i++)
	{
		newCol[i]->left = Ccol;
		Ccol->right = newCol[i];

		if (Right)
		{
			newCol[i]->right = Right;
			Right->left = newCol[i];
		}
		Ccol = Ccol->down;
		if (Right)
			Right = Right->down;
	}

	for (int i = 1; i < rows; i++)
	{
		newCol[i]->up = newCol[i - 1];
		newCol[i - 1]->down = newCol[i];
	}


	cols++;
}



void MiniExcel::insertColumnToLeft()
{
	Cell* Ccol = current;
	while (Ccol->up)
	{
		Ccol = Ccol->up;
	}

	vector<Cell*> newCol(rows);
	for (int i = 0; i < rows; i++)
	{
		newCol[i] = new Cell(' ');
	}

	Cell* Left = Ccol->left;

	for (int i = 0; i < rows; i++)
	{
		newCol[i]->right = Ccol;
		Ccol->left = newCol[i];

		if (Left)
		{
			newCol[i]->left = Left;
			Left->right = newCol[i];
		}


		Ccol = Ccol->down;
		if (Left)
			Left = Left->down;
	}

	for (int i = 1; i < rows; i++)
	{
		newCol[i]->up = newCol[i - 1];
		newCol[i - 1]->down = newCol[i];
	}


	cols++;
}




void MiniExcel::insertRowAbove()
{
	Cell* oldRow = current;
	while (oldRow->left)
		oldRow = oldRow->left;

	vector<Cell*> newRow(cols);
	for (int j = 0; j < cols; j++)
	{
		newRow[j] = new Cell(' ');
	}

	for (int j = 0; j < cols; j++) 
	{
		if (j > 0)
		{
			newRow[j]->left = newRow[j - 1];
			newRow[j - 1]->right = newRow[j];
		}
	}

	for (int j = 0; j < cols; j++) 
	{
		newRow[j]->down = oldRow;
		newRow[j]->up = oldRow->up;

		if (oldRow->up) 
			oldRow->up->down = newRow[j];
		oldRow->up = newRow[j];

		oldRow = oldRow->right; 
	}

	rows++;
}





void MiniExcel::clearRow()
{
	Cell* Crow = current;
	while (Crow->left)
	{
		Crow = Crow->left;
	}
	while (Crow->right)
	{
		Crow->data = ' ';
		Crow = Crow->right;
	}

	Crow->data = ' ';
}



void MiniExcel::clearColumn()
{
	Cell* Ccol= current;
	while (Ccol->up)
	{
		Ccol = Ccol->up;
	}
	while (Ccol->down)
	{
		Ccol->data = ' ';
		Ccol = Ccol->down;
	}

	Ccol->data = ' ';
}


void MiniExcel::deleteColumn()
{
	if (cols <= 1)
	{
		cout << "There is only 1 coloumn that cannot be deleted" << endl;
		return;
	}
	Cell* Ccol = current;

	while (Ccol->up)
	{
		Ccol = Ccol->up;
	}

	if (Ccol->right)
		current = Ccol->right;   
	else if (Ccol->left)
		current = Ccol->left;    
	else
		current = nullptr;

	while (Ccol)
	{
		if (Ccol->left)
			Ccol->left->right = Ccol->right;

		if (Ccol->right)
			Ccol->right->left = Ccol->left;

		Cell* temp = Ccol->down;
		delete Ccol;   
		Ccol = temp;
	}

	cols--;
}




void MiniExcel::deleteRow()
{
	if (rows <= 1)
	{
		cout << "There is only 1 row that cannot be deleted" << endl;
		return;
	}

	Cell* Crow = current;
	while (Crow->left)
		Crow = Crow->left;

	if (Crow->down)
		current = Crow->down;
	else if (Crow->up)
		current = Crow->up;
	else
		current = nullptr;

	while (Crow)
	{
		if (Crow->up)
			Crow->up->down = Crow->down;
		if (Crow->down)
			Crow->down->up = Crow->up;

		Cell* temp = Crow->right;
		delete Crow;
		Crow = temp;
	}

	rows--;
}



vector<char> MiniExcel::copy(int startRow, int startCol, int endRow, int endCol)
{
	vector<char> data;

	if (endRow > rows or endCol > cols)
	{
		cout << "OUT_OF_RANGE\n";
		return data;
	}


	Cell* Cur = current;
	while (Cur->left)
		Cur = Cur->left;

	while (Cur->up)
		Cur = Cur->up;

	Cell* start = Cur;
	for (int i = 0; i < startRow; i++)
		start = start->down;

	for (int j = 0; j < startCol; j++)
		start = start->right;

	Cell* rowStart = start;

	for (int i = startRow; i <= endRow; i++)
	{
		Cell* colPtr = rowStart;

		for (int j = startCol; j <= endCol; j++)
		{
			data.push_back(colPtr->data);
			colPtr = colPtr->right;
		}

		rowStart = rowStart->down;
	}


	return data;
}


void MiniExcel::paste(const vector<char>& data, int startRow, int startCol)
{
	Cell* Cur = current;
	while (Cur->left) 
		Cur = Cur->left;
	while (Cur->up)
		Cur = Cur->up;

	for (int i = 0; i < startRow; i++) 
		Cur = Cur->down;
	for (int j = 0; j < startCol; j++) 
		Cur = Cur->right;

	Cell* rowStart = Cur;
	Cell* savedCurrent = current;

	size_t idx = 0;
	while (idx < data.size())
	{
		Cur->data = data[idx++];
		if (idx >= data.size())
			break;

		if (Cur->right)
		{
			Cur = Cur->right;
		}
		else
		{
			current = rowStart;
			insertRowBelow();
			current = savedCurrent;

			rowStart = rowStart->down;
			Cur = rowStart;
		}
	}
}



//2