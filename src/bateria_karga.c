/*
 * bateria_karga.c
 *
 *  Created on: 25 nov 2026
 *      Author: USUARIO
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "bateria_karga.h"
#define KARGA_MAXIMOAREN_BALIOA 100
#define KARGA_HUTSAREN_BALIOA 0


float karga_berria_kalkulatu(float kargagailu_abiadura,
                             float oraingo_karga,
                             float urrats_denbora) {

    float karga;
    float karga_abiadura, igotako_bateria;

    karga_abiadura = kargagailu_abiadura * (100 - oraingo_karga);
    igotako_bateria = karga_abiadura * urrats_denbora;

    karga = oraingo_karga + igotako_bateria;

    return karga;
}

 float karga_mugatu(float karga){
	 float mugatu;

	 if (karga>KARGA_MAXIMOAREN_BALIOA){
		 return KARGA_MAXIMOAREN_BALIOA;
	 }
	 else if (karga<KARGA_HUTSAREN_BALIOA){
		 return KARGA_HUTSAREN_BALIOA;
	 }
	 return karga;
 }

 float karga_pausu_bat_kalkulatu(float kargagailu_abiadura,
		 float oraingo_karga,
		 float urrats_denbora){
	 float emaitza;
	 emaitza=karga_berria_kalkulatu(kargagailu_abiadura,oraingo_karga,urrats_denbora);
	 emaitza=karga_mugatu(emaitza);
	 return emaitza;
 }

 float bateria_karga_kalkulatu(float kargagailu_abiadura, int pausu_kopurua, float urrats_denbora){
	float karga=0;
	for (int i = 1; i <= pausu_kopurua; ++i) {
		karga=karga_pausu_bat_kalkulatu(kargagailu_abiadura,karga,urrats_denbora);
	}
	return karga;
 }

 void abiadura_bistaratu(float kargagailu_abiadura,
                         int tarte_kopurua,
                         int tarte_pausuak,
                         float urrats_denbora) {
     float karga_hasieran = 0;
     float karga_amaieran;
     float batez_besteko_abiadura;
     float tarte_luzera;

     tarte_luzera = tarte_pausuak * urrats_denbora;

     for (int i = 1; i <= tarte_kopurua; i++) {

         karga_amaieran = karga_hasieran;//Hasiera batean karga amaieran
         //karga hasierako balio berdina edukiko du eta ondoren bigarren bukleak karga amaierako
         //balioa aldatuko du.

         for (int j = 0; j < tarte_pausuak; j++) {
             karga_amaieran = karga_berria_kalkulatu(kargagailu_abiadura,karga_amaieran,urrats_denbora);
         }

         batez_besteko_abiadura =(karga_amaieran - karga_hasieran) / tarte_luzera;

         printf("%d. tartea: %.2f %%/min\n",
                i, batez_besteko_abiadura);

         karga_hasieran = karga_amaieran;
     }
 }
