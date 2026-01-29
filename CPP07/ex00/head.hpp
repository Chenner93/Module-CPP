#pragma once

template<typename T>
T max(T x, T y) {
	return (x > y) ? x : y;
}

template<typename M>
M min(M x, M y) {
	return (x < y) ? x : y;
}

template<typename S>
void swap(S &x, S &y) {
	S	temp;
	temp = x;
	x = y;
	y = temp;
}