#ifndef ITER_H
#define ITER_H

/**
 * @brief Template de função iter compatível com C++98.
 *
 * @tparam T Tipo dos elementos do array.
 * @tparam Len Tipo do comprimento (geralmente size_t ou int).
 * @tparam Func Tipo da função ou functor a ser aplicado.
 * @param array Ponteiro para o início do array.
 * @param length Comprimento do array (passado como const).
 * @param f Função a ser executada em cada elemento.
 */
template <typename T, typename Len, typename Func>
void iter(T *array, const Len len, Func f) {
  if (array == 0)
    return;
  for (Len iter = 0; iter < len; iter++)
    f(array[iter]);
}
#endif
