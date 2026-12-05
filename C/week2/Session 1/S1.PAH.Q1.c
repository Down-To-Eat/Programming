
#include <stdio.h>

union WeatherForecast{
    double temperature;
    double precipitation;
};

void analyzeWeather(union WeatherForecast t1, union WeatherForecast p1, union WeatherForecast t2, union WeatherForecast p2) {

    double avgTemp = (t1.temperature + t2.temperature) / 2.0;
    double avgPrecip = (p1.precipitation + p2.precipitation) / 2.0;

    printf("%.2f degree celsius\n", avgTemp);
    printf("%.2f mm\n", avgPrecip);

    if (avgPrecip >= 10.0) {
        printf("Rainy\n");
    }
    else if (avgTemp >= 25.0 && avgPrecip < 10.0) {
        printf("Sunny\n");
    }
    else {
        printf("Cloudy\n");
    }
}

int main() {
    union WeatherForecast t1, p1, t2, p2;

    scanf("%lf", &t1.temperature);
    scanf("%lf", &p1.precipitation);

    scanf("%lf", &t2.temperature);
    scanf("%lf", &p2.precipitation);

    analyzeWeather(t1, p1, t2, p2);

    return 0;
}
