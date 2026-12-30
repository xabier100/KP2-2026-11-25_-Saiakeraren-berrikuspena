/*
 * bateria_karga.h
 *
 *  Created on: 25 nov 2026
 *      Author: USUARIO
 */

#ifndef BATERIA_KARGA_H_
#define BATERIA_KARGA_H_

 float karga_pausu_bat_kalkulatu(float kargagailu_abiadura,
		 float oraingo_karga,
		 float urrats_denbora);

 float karga_berria_kalkulatu(float kargagailu_abiadura,
		 float oraingo_karga,
		 float urrats_denbora);

 float karga_mugatu(float karga);


 float bateria_karga_kalkulatu(float kargagailu_abiadura, int pausu_kopurua, float urrats_denbora);

 void abiadura_bistaratu(
		 float kargagailu_abiadura,
		 int tarte_kopurua,
		 int tarte_pausuak,
		 float urrats_denbora);

#endif /* BATERIA_KARGA_H_ */
