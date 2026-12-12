/**
 * @file operations.h
 * @brief Declaration des fonctions mathematiques de base
 */

#ifndef OPERATIONS_H
#define OPERATIONS_H

/**
 * @brief Additionne deux nombres
 * @param a Premier nombre
 * @param b Deuxieme nombre
 * @return Somme de a et b
 */
int addition(int a, int b);

/**
 * @brief Soustrait deux nombres
 * @param a Premier nombre
 * @param b Deuxieme nombre
 * @return Difference entre a et b
 */
int soustraction(int a, int b);

/**
 * @brief Multiplie deux nombres
 * @param a Premier nombre
 * @param b Deuxieme nombre
 * @return Produit de a et b
 */
int multiplication(int a, int b);

/**
 * @brief Divise deux nombres
 * @param a Numerateur
 * @param b Denominateur
 * @return Resultat de la division
 * @note Retourne 0 si b = 0
 */
float division(int a, int b);

/**
 * @brief Calcule la puissance d'un nombre
 * @param base La base
 * @param exposant L'exposant (positif ou nul)
 * @return base a la puissance exposant
 */
int puissance(int base, int exposant);
/**
 * @brief Calcule le reste d'une division
 * @param a Numerateur
 * @param b Denominateur
 * @return Reste de a divise par b
 * @note Retourne 0 si b = 0
 */
int modulo(int a, int b);
#endif /* OPERATIONS_H */