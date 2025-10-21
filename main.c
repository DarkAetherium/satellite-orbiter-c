#include <stdio.h>
#include <math.h>

// ----------------------------------------------------
// Dark Ætherium | Satellite Orbiter C
// Recreated from orbiter executable
// ----------------------------------------------------
#define G 6.67430e-11 	//gravitational constant (m^3 kg^-1 s^-2)

int main(void) {
	double planet_mass = 5.927e24;	// Earth mass in kg
	double orbit_radius = 6.78e6;	// ~300 km above Earth's surface
	double orbital_velocity;

	// Calculate orbital velocity: v = sqrt(G * M / r)
	orbital_velocity = sqrt(G * planet_mass / orbit_radius);

	// Print results
	printf("Dark Ætherium Orbital Velocity Calculator\n");
	printf("-----------------------------------------\n");
	printf("Planet Mass: %.2e kg\n", planet_mass);
	printf("Orbit Radius: %.2e m\n", orbit_radius);
	printf("Orbital Velocity: %.2f m/s\n", orbital_velocity);

	return 0;
}
