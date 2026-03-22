/*Crie um programa que converta uma temperatura fornecida em graus Celsius para
Fahrenheit usando a fórmula: F=(C×1.8)+32*/

import java.util.Scanner;

public class q2 {
    public static void main(String[] args) {
        float tempC, tempF;
        @SuppressWarnings("resource")//ignora o warning do input
        Scanner input = new Scanner(System.in);
        
        System.out.print("Digite a temperatura em Celsius: ");
        tempC = input.nextFloat();
        tempF = (tempC*1.8f)+32;
        
        System.out.println(tempC+" °C equivalem a " +tempF+ " °F" );

    }
}
