/* Crie um programa que peça um número ao usuário e diga se ele é par ou ímpar.*/

import java.util.Scanner;

public class q3 {
    public static void main(String[] args) {
        int x;
        @SuppressWarnings("resource")//ignora o warning do input
        Scanner input = new Scanner(System.in);
        System.out.println("Digite um inteiro: ");
        x = input.nextInt();
        if(x%2 == 0){
            System.out.println(x+" é um número par!");
        }
        else{
            System.out.println(x+" é um número impar!");
        }
    }
}
