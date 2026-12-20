#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_1595321152794436031);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_4519084913371260672);
void car_H_mod_fun(double *state, double *out_3268807112084376815);
void car_f_fun(double *state, double dt, double *out_5549621958597169154);
void car_F_fun(double *state, double dt, double *out_1150815173070477945);
void car_h_25(double *state, double *unused, double *out_9032180974829728942);
void car_H_25(double *state, double *unused, double *out_6791855750729741963);
void car_h_24(double *state, double *unused, double *out_4771411833866526375);
void car_H_24(double *state, double *unused, double *out_216283944138223862);
void car_h_30(double *state, double *unused, double *out_8756986912545223053);
void car_H_30(double *state, double *unused, double *out_124834590761874792);
void car_h_26(double *state, double *unused, double *out_4688083893503482918);
void car_H_26(double *state, double *unused, double *out_3487329780968941362);
void car_h_27(double *state, double *unused, double *out_2929661539096534552);
void car_H_27(double *state, double *unused, double *out_2049928721038550119);
void car_h_29(double *state, double *unused, double *out_6877205057894475180);
void car_H_29(double *state, double *unused, double *out_635065935076266976);
void car_h_28(double *state, double *unused, double *out_2072011728564311093);
void car_H_28(double *state, double *unused, double *out_8845690464977631726);
void car_h_31(double *state, double *unused, double *out_1828965017843742972);
void car_H_31(double *state, double *unused, double *out_6761209788852781535);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}