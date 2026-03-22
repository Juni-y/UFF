/*Crie um programa para, a partir de um valor informado em centavos, indicar a menor
quantidade de moedas que representa esse valor
– Considere moedas de 1, 5, 10, 25 e 50 centavos, e 1 real*/

import java.util.Scanner;

public class q4 {
    public static void main(String[] args) {
        int u=0, c=0, d=0, v=0, i=0, r=0, x;
        @SuppressWarnings("resource")//ignora o warning do input
        Scanner input = new Scanner(System.in);
        System.out.println("Insira um valor inteiro: ");
        x = input.nextInt();
        r = x/100;
        if(x!=0){
            x = x%100;
            i = x/50;
            if(x!=0){
                x = x%50;
                v = x/25;
                if(x!=0){
                    x = x%25;
                    d = x/10;
                    if(x!=0){
                        x = x%10;
                        c = x/5;
                        if(x!=0){
                            u = x%5;
                        }
                    }
                }
            }
        }
        
        System.out.println(u+" moedas de 1;\n" +c+ " moedas de 5;\n" +d+ " moedas de 10;\n" +v+ " moedas de 25;\n" +i+ " moedas de 50;\n" +r+ " moedas de 1 real;");
    }
}
