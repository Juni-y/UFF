/*Crie um programa que peça ao usuário para digitar seu nome e, em seguida, exiba uma
mensagem personalizada com o nome informado. */
import java.util.Scanner;

public class q1 {
    public static void main(String[] args) {
        @SuppressWarnings("resource")//ignora o warning do input
        Scanner input = new Scanner(System.in);
        String nome;
        System.out.println("Digite seu nome: ");
        nome = input.next();
        System.out.println("Olá, " +nome+ "! Bem-vindo ao Java!");
    }
}
