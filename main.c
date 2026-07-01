#include <Stdio.h>
#include <stdint.h>

void wait_for_user_input(void);
float area, b, h, a, s;


int main()

{
	int8_t code;
	printf("Area calculation program\n"
			"circle ---> C\n"
			"Triangle ---> t\n"
			"Rectangle ---> r\n"
			"Square ---> s\n"
			"Trapezoid ---> z\n");
	//fflush(stdout);
	printf("Enter the code here :");
	//fflush(stdout);
	scanf("%c",&code);

	switch (code){
	case 'c':   // we can't add charaters here. we only need to use integer values onlt.But when we use single qutotation then fine
		printf("Circle area calculation:\n");
		//fflush(stdout);
		float r;
		printf("Enter the radius of the circle:");
		scanf("%f",&r);
		area = 3.1415 * r * r;
		printf("Area of the circle is : %f",area);
		break;

	case 't':
		printf("Triangle area calculation");
		//fflush(stdout);
		printf("Enter the height of the triangle:\n");
		scanf("%f",&h);
		printf("Enter the base of the triangle:\n");
		scanf("%f",&b);
		area = (h*b)/2;
		printf("Area of the triangle is %f\n",area);
		break;

	case 'z':
		printf("Trapezoid area calculation:\n");
		//fflush(stdout);
		printf("Enter the A base of the Trapezoid:");
		scanf("%f",&a);
		printf("Enter the B base of the Trapezoid:");
		scanf("%f",&b);
		printf("Enter the height of the Trapezoid:");
		scanf("%f",&h);
		area = ((a + b)/2) * h;
		printf("Area of the Trapezoid is :%f\n",area);
		break;

	case 's':
		printf("Square are calculation:\n");
		//fflush(stdout);
		printf("Enter the side value of the square: ");
		fflush(stdout);
		scanf("%f",&s);
		area = s * s;
		printf("Area of the Square is : %f\n",area);
		break;
		//fflush(stdout);
	default :
		printf("INVALID INPUT!!!");

	}
	wait_for_user_input();



}
void wait_for_user_input(void)
	{
	    printf("Press Enter key to exit the application:");
	    getchar();   // Waits until the user presses Enter
	}
