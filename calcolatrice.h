#ifndef CALCOLATRICE_H
#define CALCOLATRICE_H

/**
 * @brief Esegue la somma tra due numeri
 * @param a Il primo addendo
 * @param b Il secondo addendo
 * @return Il risultato dell'operazione di addizione
 */
float addizione(float a, float b);

/**
 * @brief Esegue la sottrazione tra due numeri
 * @param a Il minuendo
 * @param b Il sottraendo
 * @return La differenza
 */
float sottrazione(float a, float b);

/**
 * @brief Esegue la moltiplicazione tra due numeri
 * @param a Il moltiplicando
 * @param b Il moltiplicatore
 * @return Il prodotto
 */
float moltiplicazione(float a, float b);

/**
 * @brief Esegue la divisione tra due numeri
 * @param a Il dividendo
 * @param b Il divisore != 0
 * @return Il quoziente
 */
float divisione(float a, float b);

/**
 * @brief Esegue la divisione tra due numeri
 * @param a Il dividendo
 * @param b Il divisore != 0
 * @return Il resto della divisione
 */
float modulo(float a, float b);

/**
 * @brief Esegue la potenza di un nemero per l'esponete dato
 * @param a La base
 * @param b L'esponete
 * @return Il valore della potenza
 */
float potenza(float a, float b);

/**
 * @brief Esegue la radice quadrata di un numero
 * @param a Il radicando
 * @return Il risultato della radice quadrata
 */
float radice_quadrata(float a);

#endif