#include <stdio.h>
#include <string.h>

#define MAX 99

int main(void)
{
	// Read city
	char city[MAX];
	fgets(city, MAX, stdin);
	int index = strcspn(city, "\n");
	city[index] = '\0';

	// encode city
	city_encoder(&city);

	// Get the city's lat/long
	char* encoded_url = "https://geocoding-api.open-meteo.com/v1/search?name=<CITY>&count=1";
	encoded_url += encoded_city;

	// Get the forecast using lat/lon

	// Use libcurl to HTTEP Get

	// Parse the JSON

	return 0;
}

int city_encoder(char *city)
{
	// i = %
	// i+1 = 2
	// i+2 = 0

	for (int i = MAX-3; i >= 0; i--)
	{
		city[i+3] = city[i]; 
	}

	city += "&count=1";

	return 0;
}