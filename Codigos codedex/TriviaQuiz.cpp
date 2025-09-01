//
// Created by Lissandro on 05/08/2025.
//

#include <iostream>
#include <string>

int main () {

   std::string name;
   int points = 0,re1,re2,re3,re4,re5,re6,bonus;


   std::cout << "Cual es tu nombre?\n"
   << ">> ";
   std::cin >> name;

   std::cout << "Bienvenido " << name << " comienzas con 3 puntos" << std::endl;
   std::cout << "Preguntas a continuacion: " << std::endl;

   std::cout << "Puntos: "<<points  << std::endl;
   std::cout << "Q1)Cual es el nombre del rio mas largo del mundo?" << std::endl
   << "1) Missouri River\n"
   << "2) Nile\n"
   << "3) Amazon River\n"
   << "4) Yangtze River\n"
   << ">> ";
   std::cin >> re1;

   if (re1 == 3) {
    std::cout << "Felicidades, has ganado un punto\n";
    points += 1;
   }
   else {
   std::cout << "Esa no es la respuesta\n";
   points -=1;
   std::cout << "Puntos disponibles: " << points << std::endl;
   }

   std::cout << "Puntos: " << points << std::endl;
   std::cout << "Q2) Cuantos huesos hay en el cuerpo humano?" << std::endl
   << "1) 92\n"
   << "2) 150\n"
   << "3) 206\n"
   << "4) 10\n"
   << ">> ";
   std::cin >> re2;

    if (re2 == 3) {
        std::cout << "Felicidades, has ganado un punto\n";
        points += 1;
    }
     else {
       std::cout << "Esa no es la respuesta\n";
       points -=1;
       std::cout << "Puntos disponibles: " << points << std::endl;
     }

   std::cout << "Puntos: " << points << std::endl;
   std::cout << "Q3) Nombre del autriaco?\n"
   << "1) Adolf Hitler\n"
   << "2) Mussolini\n"
   << "3) Milei\n"
   << "4) AMLO\n"
   << ">> ";
   std::cin >> re3;

   if (re3 == 1) {
           std::cout << "Felicidades, has ganado un punto\n";
           points += 1;
       }
        else {
          std::cout << "Esa no es la respuesta\n";
          points -=1;
          std::cout << "Puntos disponibles: " << points << std::endl;
        }


  //-----------------------------------------------
   if (points >= 5) {
       std::cout << points;
       std::cout << "Pregunta Bonus\n";
       std::cout << "Bonus) Que comida nunca caduca?" << std::endl
       << "1) Pizza\n"
       << "2) Miel\n"
       << "3) Sal\n"
       << "4) Vino\n"
       << "5) Hamburguesa\n"
       << ">> ";
       std::cin >> bonus;

       if (bonus == 2){
       std::cout << "Has ganado un puntico extra\n";
       points += 1;
       std::cout << "Ahora tienes: "<< points << " Puntos\n";
       }
   }
   //----------------------------------------------
     std::cout << "Puntos: " << points << std::endl;
      std::cout << "Q4) Pais mas grande del mundo?\n"
      << "1) Brasil\n"
      << "2) Africa\n"
      << "3) China\n"
      << "4) Rusia\n"
      << ">> ";
      std::cin >> re4;

      if (re4 == 4) {
              std::cout << "Felicidades, has ganado un punto\n";
              points += 1;
          }
           else {
             std::cout << "Esa no es la respuesta\n";
             points -=1;
             std::cout << "Puntos disponibles: " << points << std::endl;
           }
   //-------------------------------------------
  std::cout << "Puntos: " << points << std::endl;
   std::cout << "Q3) Que banda compuso Bohemian Rhapsody?\n"
   << "1) AC/DC\n"
   << "2) Queen\n"
   << "3) AriGameplays\n"
   << "4) Michael Jackson\n"
   << ">> ";
   std::cin >> re5;

   if (re5 == 2) {
           std::cout << "Felicidades, has ganado un punto\n";
           points += 1;
       }
        else {
          std::cout << "Esa no es la respuesta\n";
          points -=1;
          std::cout << "Puntos disponibles: " << points << std::endl;
        }
//--------------------------------------------

std::cout << "Puntos: " << points << std::endl;
std::cout << "Q6) Que planeta es conocido como el planeta rojo?\n"
<< "1) El sol\n"
<< "2) Peru\n"
<< "3) Marte\n"
<< "4) Jupiter\n"
<< ">> ";
std::cin >> re6;

if (re6 == 3) {
       std::cout << "Felicidades, has ganado un punto\n";
       points += 1;
   }
    else {
      std::cout << "Esa no es la respuesta\n";
      points -=1;
      std::cout << "Puntos disponibles: " << points << std::endl;
    }


    if (points >= 5) {
        std::cout << "Has ganado creek con " << points << " puntos/n";
    }
    else {
        std::cout << "Te quedaste cerca " << points << " punticos";
}
}