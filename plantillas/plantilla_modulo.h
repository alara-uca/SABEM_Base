/**
 * @file    modulo.h
 * @brief   Descripción de una línea de lo que hace el módulo.
 *
 * @details Descripción más detallada de lo que hace el módulo.
 *
 * @author  Nombre del autor - correo del autor
 * @date    [Fecha de creación del módulo/Fecha de la última modificación]
 * @version 1.0
 *
 * @copyright GNU General Public License version 3 or later
 */

/**
 * @defgroup  Modulo MODULO - Título corto del módulo
 * @brief     Descripción de una línea de lo que hace el módulo
 */

#ifndef MODULO_H
#define MODULO_H

//... librerías de C, de la más general a la más específica
//... librerías de la asignatura, de la más general a la má específica

// ===== Módulo - Constantes Publicas =====
/**
 * @brief Qué parametriza este enumerado
 * @ingroup Modulo
 */
enum modulo_config {
  kModuloNombreConstante = 0,  //! Descripción y unidades
};

// ===== Módulo - Tipos Publicos =====
/**
 * @brief Qué representa este tipo.
 * @ingroup Modulo
 */
typedef enum {
  kModuloNombreConstante2,           //! Descripción
} modulo_estado_t;

// ===== Módulo - Funciones Publicas =====
void modulo_inicializar(void);

#endif  // MODULO_H
