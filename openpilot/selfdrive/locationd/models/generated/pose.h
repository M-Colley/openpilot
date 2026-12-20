#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_8780271197167493213);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4681265406970852818);
void pose_H_mod_fun(double *state, double *out_3628892612517517581);
void pose_f_fun(double *state, double dt, double *out_4266212357208009340);
void pose_F_fun(double *state, double dt, double *out_7170623177247408352);
void pose_h_4(double *state, double *unused, double *out_5614083988414857778);
void pose_H_4(double *state, double *unused, double *out_2874731610462804974);
void pose_h_10(double *state, double *unused, double *out_3359560365539950882);
void pose_H_10(double *state, double *unused, double *out_7939389322611191807);
void pose_h_13(double *state, double *unused, double *out_2416952684169958172);
void pose_H_13(double *state, double *unused, double *out_4735899597853895955);
void pose_h_14(double *state, double *unused, double *out_8106295488287034965);
void pose_H_14(double *state, double *unused, double *out_1088509245876679555);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}