#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_8780271197167493213) {
   out_8780271197167493213[0] = delta_x[0] + nom_x[0];
   out_8780271197167493213[1] = delta_x[1] + nom_x[1];
   out_8780271197167493213[2] = delta_x[2] + nom_x[2];
   out_8780271197167493213[3] = delta_x[3] + nom_x[3];
   out_8780271197167493213[4] = delta_x[4] + nom_x[4];
   out_8780271197167493213[5] = delta_x[5] + nom_x[5];
   out_8780271197167493213[6] = delta_x[6] + nom_x[6];
   out_8780271197167493213[7] = delta_x[7] + nom_x[7];
   out_8780271197167493213[8] = delta_x[8] + nom_x[8];
   out_8780271197167493213[9] = delta_x[9] + nom_x[9];
   out_8780271197167493213[10] = delta_x[10] + nom_x[10];
   out_8780271197167493213[11] = delta_x[11] + nom_x[11];
   out_8780271197167493213[12] = delta_x[12] + nom_x[12];
   out_8780271197167493213[13] = delta_x[13] + nom_x[13];
   out_8780271197167493213[14] = delta_x[14] + nom_x[14];
   out_8780271197167493213[15] = delta_x[15] + nom_x[15];
   out_8780271197167493213[16] = delta_x[16] + nom_x[16];
   out_8780271197167493213[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_4681265406970852818) {
   out_4681265406970852818[0] = -nom_x[0] + true_x[0];
   out_4681265406970852818[1] = -nom_x[1] + true_x[1];
   out_4681265406970852818[2] = -nom_x[2] + true_x[2];
   out_4681265406970852818[3] = -nom_x[3] + true_x[3];
   out_4681265406970852818[4] = -nom_x[4] + true_x[4];
   out_4681265406970852818[5] = -nom_x[5] + true_x[5];
   out_4681265406970852818[6] = -nom_x[6] + true_x[6];
   out_4681265406970852818[7] = -nom_x[7] + true_x[7];
   out_4681265406970852818[8] = -nom_x[8] + true_x[8];
   out_4681265406970852818[9] = -nom_x[9] + true_x[9];
   out_4681265406970852818[10] = -nom_x[10] + true_x[10];
   out_4681265406970852818[11] = -nom_x[11] + true_x[11];
   out_4681265406970852818[12] = -nom_x[12] + true_x[12];
   out_4681265406970852818[13] = -nom_x[13] + true_x[13];
   out_4681265406970852818[14] = -nom_x[14] + true_x[14];
   out_4681265406970852818[15] = -nom_x[15] + true_x[15];
   out_4681265406970852818[16] = -nom_x[16] + true_x[16];
   out_4681265406970852818[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_3628892612517517581) {
   out_3628892612517517581[0] = 1.0;
   out_3628892612517517581[1] = 0.0;
   out_3628892612517517581[2] = 0.0;
   out_3628892612517517581[3] = 0.0;
   out_3628892612517517581[4] = 0.0;
   out_3628892612517517581[5] = 0.0;
   out_3628892612517517581[6] = 0.0;
   out_3628892612517517581[7] = 0.0;
   out_3628892612517517581[8] = 0.0;
   out_3628892612517517581[9] = 0.0;
   out_3628892612517517581[10] = 0.0;
   out_3628892612517517581[11] = 0.0;
   out_3628892612517517581[12] = 0.0;
   out_3628892612517517581[13] = 0.0;
   out_3628892612517517581[14] = 0.0;
   out_3628892612517517581[15] = 0.0;
   out_3628892612517517581[16] = 0.0;
   out_3628892612517517581[17] = 0.0;
   out_3628892612517517581[18] = 0.0;
   out_3628892612517517581[19] = 1.0;
   out_3628892612517517581[20] = 0.0;
   out_3628892612517517581[21] = 0.0;
   out_3628892612517517581[22] = 0.0;
   out_3628892612517517581[23] = 0.0;
   out_3628892612517517581[24] = 0.0;
   out_3628892612517517581[25] = 0.0;
   out_3628892612517517581[26] = 0.0;
   out_3628892612517517581[27] = 0.0;
   out_3628892612517517581[28] = 0.0;
   out_3628892612517517581[29] = 0.0;
   out_3628892612517517581[30] = 0.0;
   out_3628892612517517581[31] = 0.0;
   out_3628892612517517581[32] = 0.0;
   out_3628892612517517581[33] = 0.0;
   out_3628892612517517581[34] = 0.0;
   out_3628892612517517581[35] = 0.0;
   out_3628892612517517581[36] = 0.0;
   out_3628892612517517581[37] = 0.0;
   out_3628892612517517581[38] = 1.0;
   out_3628892612517517581[39] = 0.0;
   out_3628892612517517581[40] = 0.0;
   out_3628892612517517581[41] = 0.0;
   out_3628892612517517581[42] = 0.0;
   out_3628892612517517581[43] = 0.0;
   out_3628892612517517581[44] = 0.0;
   out_3628892612517517581[45] = 0.0;
   out_3628892612517517581[46] = 0.0;
   out_3628892612517517581[47] = 0.0;
   out_3628892612517517581[48] = 0.0;
   out_3628892612517517581[49] = 0.0;
   out_3628892612517517581[50] = 0.0;
   out_3628892612517517581[51] = 0.0;
   out_3628892612517517581[52] = 0.0;
   out_3628892612517517581[53] = 0.0;
   out_3628892612517517581[54] = 0.0;
   out_3628892612517517581[55] = 0.0;
   out_3628892612517517581[56] = 0.0;
   out_3628892612517517581[57] = 1.0;
   out_3628892612517517581[58] = 0.0;
   out_3628892612517517581[59] = 0.0;
   out_3628892612517517581[60] = 0.0;
   out_3628892612517517581[61] = 0.0;
   out_3628892612517517581[62] = 0.0;
   out_3628892612517517581[63] = 0.0;
   out_3628892612517517581[64] = 0.0;
   out_3628892612517517581[65] = 0.0;
   out_3628892612517517581[66] = 0.0;
   out_3628892612517517581[67] = 0.0;
   out_3628892612517517581[68] = 0.0;
   out_3628892612517517581[69] = 0.0;
   out_3628892612517517581[70] = 0.0;
   out_3628892612517517581[71] = 0.0;
   out_3628892612517517581[72] = 0.0;
   out_3628892612517517581[73] = 0.0;
   out_3628892612517517581[74] = 0.0;
   out_3628892612517517581[75] = 0.0;
   out_3628892612517517581[76] = 1.0;
   out_3628892612517517581[77] = 0.0;
   out_3628892612517517581[78] = 0.0;
   out_3628892612517517581[79] = 0.0;
   out_3628892612517517581[80] = 0.0;
   out_3628892612517517581[81] = 0.0;
   out_3628892612517517581[82] = 0.0;
   out_3628892612517517581[83] = 0.0;
   out_3628892612517517581[84] = 0.0;
   out_3628892612517517581[85] = 0.0;
   out_3628892612517517581[86] = 0.0;
   out_3628892612517517581[87] = 0.0;
   out_3628892612517517581[88] = 0.0;
   out_3628892612517517581[89] = 0.0;
   out_3628892612517517581[90] = 0.0;
   out_3628892612517517581[91] = 0.0;
   out_3628892612517517581[92] = 0.0;
   out_3628892612517517581[93] = 0.0;
   out_3628892612517517581[94] = 0.0;
   out_3628892612517517581[95] = 1.0;
   out_3628892612517517581[96] = 0.0;
   out_3628892612517517581[97] = 0.0;
   out_3628892612517517581[98] = 0.0;
   out_3628892612517517581[99] = 0.0;
   out_3628892612517517581[100] = 0.0;
   out_3628892612517517581[101] = 0.0;
   out_3628892612517517581[102] = 0.0;
   out_3628892612517517581[103] = 0.0;
   out_3628892612517517581[104] = 0.0;
   out_3628892612517517581[105] = 0.0;
   out_3628892612517517581[106] = 0.0;
   out_3628892612517517581[107] = 0.0;
   out_3628892612517517581[108] = 0.0;
   out_3628892612517517581[109] = 0.0;
   out_3628892612517517581[110] = 0.0;
   out_3628892612517517581[111] = 0.0;
   out_3628892612517517581[112] = 0.0;
   out_3628892612517517581[113] = 0.0;
   out_3628892612517517581[114] = 1.0;
   out_3628892612517517581[115] = 0.0;
   out_3628892612517517581[116] = 0.0;
   out_3628892612517517581[117] = 0.0;
   out_3628892612517517581[118] = 0.0;
   out_3628892612517517581[119] = 0.0;
   out_3628892612517517581[120] = 0.0;
   out_3628892612517517581[121] = 0.0;
   out_3628892612517517581[122] = 0.0;
   out_3628892612517517581[123] = 0.0;
   out_3628892612517517581[124] = 0.0;
   out_3628892612517517581[125] = 0.0;
   out_3628892612517517581[126] = 0.0;
   out_3628892612517517581[127] = 0.0;
   out_3628892612517517581[128] = 0.0;
   out_3628892612517517581[129] = 0.0;
   out_3628892612517517581[130] = 0.0;
   out_3628892612517517581[131] = 0.0;
   out_3628892612517517581[132] = 0.0;
   out_3628892612517517581[133] = 1.0;
   out_3628892612517517581[134] = 0.0;
   out_3628892612517517581[135] = 0.0;
   out_3628892612517517581[136] = 0.0;
   out_3628892612517517581[137] = 0.0;
   out_3628892612517517581[138] = 0.0;
   out_3628892612517517581[139] = 0.0;
   out_3628892612517517581[140] = 0.0;
   out_3628892612517517581[141] = 0.0;
   out_3628892612517517581[142] = 0.0;
   out_3628892612517517581[143] = 0.0;
   out_3628892612517517581[144] = 0.0;
   out_3628892612517517581[145] = 0.0;
   out_3628892612517517581[146] = 0.0;
   out_3628892612517517581[147] = 0.0;
   out_3628892612517517581[148] = 0.0;
   out_3628892612517517581[149] = 0.0;
   out_3628892612517517581[150] = 0.0;
   out_3628892612517517581[151] = 0.0;
   out_3628892612517517581[152] = 1.0;
   out_3628892612517517581[153] = 0.0;
   out_3628892612517517581[154] = 0.0;
   out_3628892612517517581[155] = 0.0;
   out_3628892612517517581[156] = 0.0;
   out_3628892612517517581[157] = 0.0;
   out_3628892612517517581[158] = 0.0;
   out_3628892612517517581[159] = 0.0;
   out_3628892612517517581[160] = 0.0;
   out_3628892612517517581[161] = 0.0;
   out_3628892612517517581[162] = 0.0;
   out_3628892612517517581[163] = 0.0;
   out_3628892612517517581[164] = 0.0;
   out_3628892612517517581[165] = 0.0;
   out_3628892612517517581[166] = 0.0;
   out_3628892612517517581[167] = 0.0;
   out_3628892612517517581[168] = 0.0;
   out_3628892612517517581[169] = 0.0;
   out_3628892612517517581[170] = 0.0;
   out_3628892612517517581[171] = 1.0;
   out_3628892612517517581[172] = 0.0;
   out_3628892612517517581[173] = 0.0;
   out_3628892612517517581[174] = 0.0;
   out_3628892612517517581[175] = 0.0;
   out_3628892612517517581[176] = 0.0;
   out_3628892612517517581[177] = 0.0;
   out_3628892612517517581[178] = 0.0;
   out_3628892612517517581[179] = 0.0;
   out_3628892612517517581[180] = 0.0;
   out_3628892612517517581[181] = 0.0;
   out_3628892612517517581[182] = 0.0;
   out_3628892612517517581[183] = 0.0;
   out_3628892612517517581[184] = 0.0;
   out_3628892612517517581[185] = 0.0;
   out_3628892612517517581[186] = 0.0;
   out_3628892612517517581[187] = 0.0;
   out_3628892612517517581[188] = 0.0;
   out_3628892612517517581[189] = 0.0;
   out_3628892612517517581[190] = 1.0;
   out_3628892612517517581[191] = 0.0;
   out_3628892612517517581[192] = 0.0;
   out_3628892612517517581[193] = 0.0;
   out_3628892612517517581[194] = 0.0;
   out_3628892612517517581[195] = 0.0;
   out_3628892612517517581[196] = 0.0;
   out_3628892612517517581[197] = 0.0;
   out_3628892612517517581[198] = 0.0;
   out_3628892612517517581[199] = 0.0;
   out_3628892612517517581[200] = 0.0;
   out_3628892612517517581[201] = 0.0;
   out_3628892612517517581[202] = 0.0;
   out_3628892612517517581[203] = 0.0;
   out_3628892612517517581[204] = 0.0;
   out_3628892612517517581[205] = 0.0;
   out_3628892612517517581[206] = 0.0;
   out_3628892612517517581[207] = 0.0;
   out_3628892612517517581[208] = 0.0;
   out_3628892612517517581[209] = 1.0;
   out_3628892612517517581[210] = 0.0;
   out_3628892612517517581[211] = 0.0;
   out_3628892612517517581[212] = 0.0;
   out_3628892612517517581[213] = 0.0;
   out_3628892612517517581[214] = 0.0;
   out_3628892612517517581[215] = 0.0;
   out_3628892612517517581[216] = 0.0;
   out_3628892612517517581[217] = 0.0;
   out_3628892612517517581[218] = 0.0;
   out_3628892612517517581[219] = 0.0;
   out_3628892612517517581[220] = 0.0;
   out_3628892612517517581[221] = 0.0;
   out_3628892612517517581[222] = 0.0;
   out_3628892612517517581[223] = 0.0;
   out_3628892612517517581[224] = 0.0;
   out_3628892612517517581[225] = 0.0;
   out_3628892612517517581[226] = 0.0;
   out_3628892612517517581[227] = 0.0;
   out_3628892612517517581[228] = 1.0;
   out_3628892612517517581[229] = 0.0;
   out_3628892612517517581[230] = 0.0;
   out_3628892612517517581[231] = 0.0;
   out_3628892612517517581[232] = 0.0;
   out_3628892612517517581[233] = 0.0;
   out_3628892612517517581[234] = 0.0;
   out_3628892612517517581[235] = 0.0;
   out_3628892612517517581[236] = 0.0;
   out_3628892612517517581[237] = 0.0;
   out_3628892612517517581[238] = 0.0;
   out_3628892612517517581[239] = 0.0;
   out_3628892612517517581[240] = 0.0;
   out_3628892612517517581[241] = 0.0;
   out_3628892612517517581[242] = 0.0;
   out_3628892612517517581[243] = 0.0;
   out_3628892612517517581[244] = 0.0;
   out_3628892612517517581[245] = 0.0;
   out_3628892612517517581[246] = 0.0;
   out_3628892612517517581[247] = 1.0;
   out_3628892612517517581[248] = 0.0;
   out_3628892612517517581[249] = 0.0;
   out_3628892612517517581[250] = 0.0;
   out_3628892612517517581[251] = 0.0;
   out_3628892612517517581[252] = 0.0;
   out_3628892612517517581[253] = 0.0;
   out_3628892612517517581[254] = 0.0;
   out_3628892612517517581[255] = 0.0;
   out_3628892612517517581[256] = 0.0;
   out_3628892612517517581[257] = 0.0;
   out_3628892612517517581[258] = 0.0;
   out_3628892612517517581[259] = 0.0;
   out_3628892612517517581[260] = 0.0;
   out_3628892612517517581[261] = 0.0;
   out_3628892612517517581[262] = 0.0;
   out_3628892612517517581[263] = 0.0;
   out_3628892612517517581[264] = 0.0;
   out_3628892612517517581[265] = 0.0;
   out_3628892612517517581[266] = 1.0;
   out_3628892612517517581[267] = 0.0;
   out_3628892612517517581[268] = 0.0;
   out_3628892612517517581[269] = 0.0;
   out_3628892612517517581[270] = 0.0;
   out_3628892612517517581[271] = 0.0;
   out_3628892612517517581[272] = 0.0;
   out_3628892612517517581[273] = 0.0;
   out_3628892612517517581[274] = 0.0;
   out_3628892612517517581[275] = 0.0;
   out_3628892612517517581[276] = 0.0;
   out_3628892612517517581[277] = 0.0;
   out_3628892612517517581[278] = 0.0;
   out_3628892612517517581[279] = 0.0;
   out_3628892612517517581[280] = 0.0;
   out_3628892612517517581[281] = 0.0;
   out_3628892612517517581[282] = 0.0;
   out_3628892612517517581[283] = 0.0;
   out_3628892612517517581[284] = 0.0;
   out_3628892612517517581[285] = 1.0;
   out_3628892612517517581[286] = 0.0;
   out_3628892612517517581[287] = 0.0;
   out_3628892612517517581[288] = 0.0;
   out_3628892612517517581[289] = 0.0;
   out_3628892612517517581[290] = 0.0;
   out_3628892612517517581[291] = 0.0;
   out_3628892612517517581[292] = 0.0;
   out_3628892612517517581[293] = 0.0;
   out_3628892612517517581[294] = 0.0;
   out_3628892612517517581[295] = 0.0;
   out_3628892612517517581[296] = 0.0;
   out_3628892612517517581[297] = 0.0;
   out_3628892612517517581[298] = 0.0;
   out_3628892612517517581[299] = 0.0;
   out_3628892612517517581[300] = 0.0;
   out_3628892612517517581[301] = 0.0;
   out_3628892612517517581[302] = 0.0;
   out_3628892612517517581[303] = 0.0;
   out_3628892612517517581[304] = 1.0;
   out_3628892612517517581[305] = 0.0;
   out_3628892612517517581[306] = 0.0;
   out_3628892612517517581[307] = 0.0;
   out_3628892612517517581[308] = 0.0;
   out_3628892612517517581[309] = 0.0;
   out_3628892612517517581[310] = 0.0;
   out_3628892612517517581[311] = 0.0;
   out_3628892612517517581[312] = 0.0;
   out_3628892612517517581[313] = 0.0;
   out_3628892612517517581[314] = 0.0;
   out_3628892612517517581[315] = 0.0;
   out_3628892612517517581[316] = 0.0;
   out_3628892612517517581[317] = 0.0;
   out_3628892612517517581[318] = 0.0;
   out_3628892612517517581[319] = 0.0;
   out_3628892612517517581[320] = 0.0;
   out_3628892612517517581[321] = 0.0;
   out_3628892612517517581[322] = 0.0;
   out_3628892612517517581[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_4266212357208009340) {
   out_4266212357208009340[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_4266212357208009340[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_4266212357208009340[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_4266212357208009340[3] = dt*state[12] + state[3];
   out_4266212357208009340[4] = dt*state[13] + state[4];
   out_4266212357208009340[5] = dt*state[14] + state[5];
   out_4266212357208009340[6] = state[6];
   out_4266212357208009340[7] = state[7];
   out_4266212357208009340[8] = state[8];
   out_4266212357208009340[9] = state[9];
   out_4266212357208009340[10] = state[10];
   out_4266212357208009340[11] = state[11];
   out_4266212357208009340[12] = state[12];
   out_4266212357208009340[13] = state[13];
   out_4266212357208009340[14] = state[14];
   out_4266212357208009340[15] = state[15];
   out_4266212357208009340[16] = state[16];
   out_4266212357208009340[17] = state[17];
}
void F_fun(double *state, double dt, double *out_7170623177247408352) {
   out_7170623177247408352[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_7170623177247408352[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_7170623177247408352[2] = 0;
   out_7170623177247408352[3] = 0;
   out_7170623177247408352[4] = 0;
   out_7170623177247408352[5] = 0;
   out_7170623177247408352[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_7170623177247408352[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_7170623177247408352[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_7170623177247408352[9] = 0;
   out_7170623177247408352[10] = 0;
   out_7170623177247408352[11] = 0;
   out_7170623177247408352[12] = 0;
   out_7170623177247408352[13] = 0;
   out_7170623177247408352[14] = 0;
   out_7170623177247408352[15] = 0;
   out_7170623177247408352[16] = 0;
   out_7170623177247408352[17] = 0;
   out_7170623177247408352[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_7170623177247408352[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_7170623177247408352[20] = 0;
   out_7170623177247408352[21] = 0;
   out_7170623177247408352[22] = 0;
   out_7170623177247408352[23] = 0;
   out_7170623177247408352[24] = 0;
   out_7170623177247408352[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_7170623177247408352[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_7170623177247408352[27] = 0;
   out_7170623177247408352[28] = 0;
   out_7170623177247408352[29] = 0;
   out_7170623177247408352[30] = 0;
   out_7170623177247408352[31] = 0;
   out_7170623177247408352[32] = 0;
   out_7170623177247408352[33] = 0;
   out_7170623177247408352[34] = 0;
   out_7170623177247408352[35] = 0;
   out_7170623177247408352[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_7170623177247408352[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_7170623177247408352[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_7170623177247408352[39] = 0;
   out_7170623177247408352[40] = 0;
   out_7170623177247408352[41] = 0;
   out_7170623177247408352[42] = 0;
   out_7170623177247408352[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_7170623177247408352[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_7170623177247408352[45] = 0;
   out_7170623177247408352[46] = 0;
   out_7170623177247408352[47] = 0;
   out_7170623177247408352[48] = 0;
   out_7170623177247408352[49] = 0;
   out_7170623177247408352[50] = 0;
   out_7170623177247408352[51] = 0;
   out_7170623177247408352[52] = 0;
   out_7170623177247408352[53] = 0;
   out_7170623177247408352[54] = 0;
   out_7170623177247408352[55] = 0;
   out_7170623177247408352[56] = 0;
   out_7170623177247408352[57] = 1;
   out_7170623177247408352[58] = 0;
   out_7170623177247408352[59] = 0;
   out_7170623177247408352[60] = 0;
   out_7170623177247408352[61] = 0;
   out_7170623177247408352[62] = 0;
   out_7170623177247408352[63] = 0;
   out_7170623177247408352[64] = 0;
   out_7170623177247408352[65] = 0;
   out_7170623177247408352[66] = dt;
   out_7170623177247408352[67] = 0;
   out_7170623177247408352[68] = 0;
   out_7170623177247408352[69] = 0;
   out_7170623177247408352[70] = 0;
   out_7170623177247408352[71] = 0;
   out_7170623177247408352[72] = 0;
   out_7170623177247408352[73] = 0;
   out_7170623177247408352[74] = 0;
   out_7170623177247408352[75] = 0;
   out_7170623177247408352[76] = 1;
   out_7170623177247408352[77] = 0;
   out_7170623177247408352[78] = 0;
   out_7170623177247408352[79] = 0;
   out_7170623177247408352[80] = 0;
   out_7170623177247408352[81] = 0;
   out_7170623177247408352[82] = 0;
   out_7170623177247408352[83] = 0;
   out_7170623177247408352[84] = 0;
   out_7170623177247408352[85] = dt;
   out_7170623177247408352[86] = 0;
   out_7170623177247408352[87] = 0;
   out_7170623177247408352[88] = 0;
   out_7170623177247408352[89] = 0;
   out_7170623177247408352[90] = 0;
   out_7170623177247408352[91] = 0;
   out_7170623177247408352[92] = 0;
   out_7170623177247408352[93] = 0;
   out_7170623177247408352[94] = 0;
   out_7170623177247408352[95] = 1;
   out_7170623177247408352[96] = 0;
   out_7170623177247408352[97] = 0;
   out_7170623177247408352[98] = 0;
   out_7170623177247408352[99] = 0;
   out_7170623177247408352[100] = 0;
   out_7170623177247408352[101] = 0;
   out_7170623177247408352[102] = 0;
   out_7170623177247408352[103] = 0;
   out_7170623177247408352[104] = dt;
   out_7170623177247408352[105] = 0;
   out_7170623177247408352[106] = 0;
   out_7170623177247408352[107] = 0;
   out_7170623177247408352[108] = 0;
   out_7170623177247408352[109] = 0;
   out_7170623177247408352[110] = 0;
   out_7170623177247408352[111] = 0;
   out_7170623177247408352[112] = 0;
   out_7170623177247408352[113] = 0;
   out_7170623177247408352[114] = 1;
   out_7170623177247408352[115] = 0;
   out_7170623177247408352[116] = 0;
   out_7170623177247408352[117] = 0;
   out_7170623177247408352[118] = 0;
   out_7170623177247408352[119] = 0;
   out_7170623177247408352[120] = 0;
   out_7170623177247408352[121] = 0;
   out_7170623177247408352[122] = 0;
   out_7170623177247408352[123] = 0;
   out_7170623177247408352[124] = 0;
   out_7170623177247408352[125] = 0;
   out_7170623177247408352[126] = 0;
   out_7170623177247408352[127] = 0;
   out_7170623177247408352[128] = 0;
   out_7170623177247408352[129] = 0;
   out_7170623177247408352[130] = 0;
   out_7170623177247408352[131] = 0;
   out_7170623177247408352[132] = 0;
   out_7170623177247408352[133] = 1;
   out_7170623177247408352[134] = 0;
   out_7170623177247408352[135] = 0;
   out_7170623177247408352[136] = 0;
   out_7170623177247408352[137] = 0;
   out_7170623177247408352[138] = 0;
   out_7170623177247408352[139] = 0;
   out_7170623177247408352[140] = 0;
   out_7170623177247408352[141] = 0;
   out_7170623177247408352[142] = 0;
   out_7170623177247408352[143] = 0;
   out_7170623177247408352[144] = 0;
   out_7170623177247408352[145] = 0;
   out_7170623177247408352[146] = 0;
   out_7170623177247408352[147] = 0;
   out_7170623177247408352[148] = 0;
   out_7170623177247408352[149] = 0;
   out_7170623177247408352[150] = 0;
   out_7170623177247408352[151] = 0;
   out_7170623177247408352[152] = 1;
   out_7170623177247408352[153] = 0;
   out_7170623177247408352[154] = 0;
   out_7170623177247408352[155] = 0;
   out_7170623177247408352[156] = 0;
   out_7170623177247408352[157] = 0;
   out_7170623177247408352[158] = 0;
   out_7170623177247408352[159] = 0;
   out_7170623177247408352[160] = 0;
   out_7170623177247408352[161] = 0;
   out_7170623177247408352[162] = 0;
   out_7170623177247408352[163] = 0;
   out_7170623177247408352[164] = 0;
   out_7170623177247408352[165] = 0;
   out_7170623177247408352[166] = 0;
   out_7170623177247408352[167] = 0;
   out_7170623177247408352[168] = 0;
   out_7170623177247408352[169] = 0;
   out_7170623177247408352[170] = 0;
   out_7170623177247408352[171] = 1;
   out_7170623177247408352[172] = 0;
   out_7170623177247408352[173] = 0;
   out_7170623177247408352[174] = 0;
   out_7170623177247408352[175] = 0;
   out_7170623177247408352[176] = 0;
   out_7170623177247408352[177] = 0;
   out_7170623177247408352[178] = 0;
   out_7170623177247408352[179] = 0;
   out_7170623177247408352[180] = 0;
   out_7170623177247408352[181] = 0;
   out_7170623177247408352[182] = 0;
   out_7170623177247408352[183] = 0;
   out_7170623177247408352[184] = 0;
   out_7170623177247408352[185] = 0;
   out_7170623177247408352[186] = 0;
   out_7170623177247408352[187] = 0;
   out_7170623177247408352[188] = 0;
   out_7170623177247408352[189] = 0;
   out_7170623177247408352[190] = 1;
   out_7170623177247408352[191] = 0;
   out_7170623177247408352[192] = 0;
   out_7170623177247408352[193] = 0;
   out_7170623177247408352[194] = 0;
   out_7170623177247408352[195] = 0;
   out_7170623177247408352[196] = 0;
   out_7170623177247408352[197] = 0;
   out_7170623177247408352[198] = 0;
   out_7170623177247408352[199] = 0;
   out_7170623177247408352[200] = 0;
   out_7170623177247408352[201] = 0;
   out_7170623177247408352[202] = 0;
   out_7170623177247408352[203] = 0;
   out_7170623177247408352[204] = 0;
   out_7170623177247408352[205] = 0;
   out_7170623177247408352[206] = 0;
   out_7170623177247408352[207] = 0;
   out_7170623177247408352[208] = 0;
   out_7170623177247408352[209] = 1;
   out_7170623177247408352[210] = 0;
   out_7170623177247408352[211] = 0;
   out_7170623177247408352[212] = 0;
   out_7170623177247408352[213] = 0;
   out_7170623177247408352[214] = 0;
   out_7170623177247408352[215] = 0;
   out_7170623177247408352[216] = 0;
   out_7170623177247408352[217] = 0;
   out_7170623177247408352[218] = 0;
   out_7170623177247408352[219] = 0;
   out_7170623177247408352[220] = 0;
   out_7170623177247408352[221] = 0;
   out_7170623177247408352[222] = 0;
   out_7170623177247408352[223] = 0;
   out_7170623177247408352[224] = 0;
   out_7170623177247408352[225] = 0;
   out_7170623177247408352[226] = 0;
   out_7170623177247408352[227] = 0;
   out_7170623177247408352[228] = 1;
   out_7170623177247408352[229] = 0;
   out_7170623177247408352[230] = 0;
   out_7170623177247408352[231] = 0;
   out_7170623177247408352[232] = 0;
   out_7170623177247408352[233] = 0;
   out_7170623177247408352[234] = 0;
   out_7170623177247408352[235] = 0;
   out_7170623177247408352[236] = 0;
   out_7170623177247408352[237] = 0;
   out_7170623177247408352[238] = 0;
   out_7170623177247408352[239] = 0;
   out_7170623177247408352[240] = 0;
   out_7170623177247408352[241] = 0;
   out_7170623177247408352[242] = 0;
   out_7170623177247408352[243] = 0;
   out_7170623177247408352[244] = 0;
   out_7170623177247408352[245] = 0;
   out_7170623177247408352[246] = 0;
   out_7170623177247408352[247] = 1;
   out_7170623177247408352[248] = 0;
   out_7170623177247408352[249] = 0;
   out_7170623177247408352[250] = 0;
   out_7170623177247408352[251] = 0;
   out_7170623177247408352[252] = 0;
   out_7170623177247408352[253] = 0;
   out_7170623177247408352[254] = 0;
   out_7170623177247408352[255] = 0;
   out_7170623177247408352[256] = 0;
   out_7170623177247408352[257] = 0;
   out_7170623177247408352[258] = 0;
   out_7170623177247408352[259] = 0;
   out_7170623177247408352[260] = 0;
   out_7170623177247408352[261] = 0;
   out_7170623177247408352[262] = 0;
   out_7170623177247408352[263] = 0;
   out_7170623177247408352[264] = 0;
   out_7170623177247408352[265] = 0;
   out_7170623177247408352[266] = 1;
   out_7170623177247408352[267] = 0;
   out_7170623177247408352[268] = 0;
   out_7170623177247408352[269] = 0;
   out_7170623177247408352[270] = 0;
   out_7170623177247408352[271] = 0;
   out_7170623177247408352[272] = 0;
   out_7170623177247408352[273] = 0;
   out_7170623177247408352[274] = 0;
   out_7170623177247408352[275] = 0;
   out_7170623177247408352[276] = 0;
   out_7170623177247408352[277] = 0;
   out_7170623177247408352[278] = 0;
   out_7170623177247408352[279] = 0;
   out_7170623177247408352[280] = 0;
   out_7170623177247408352[281] = 0;
   out_7170623177247408352[282] = 0;
   out_7170623177247408352[283] = 0;
   out_7170623177247408352[284] = 0;
   out_7170623177247408352[285] = 1;
   out_7170623177247408352[286] = 0;
   out_7170623177247408352[287] = 0;
   out_7170623177247408352[288] = 0;
   out_7170623177247408352[289] = 0;
   out_7170623177247408352[290] = 0;
   out_7170623177247408352[291] = 0;
   out_7170623177247408352[292] = 0;
   out_7170623177247408352[293] = 0;
   out_7170623177247408352[294] = 0;
   out_7170623177247408352[295] = 0;
   out_7170623177247408352[296] = 0;
   out_7170623177247408352[297] = 0;
   out_7170623177247408352[298] = 0;
   out_7170623177247408352[299] = 0;
   out_7170623177247408352[300] = 0;
   out_7170623177247408352[301] = 0;
   out_7170623177247408352[302] = 0;
   out_7170623177247408352[303] = 0;
   out_7170623177247408352[304] = 1;
   out_7170623177247408352[305] = 0;
   out_7170623177247408352[306] = 0;
   out_7170623177247408352[307] = 0;
   out_7170623177247408352[308] = 0;
   out_7170623177247408352[309] = 0;
   out_7170623177247408352[310] = 0;
   out_7170623177247408352[311] = 0;
   out_7170623177247408352[312] = 0;
   out_7170623177247408352[313] = 0;
   out_7170623177247408352[314] = 0;
   out_7170623177247408352[315] = 0;
   out_7170623177247408352[316] = 0;
   out_7170623177247408352[317] = 0;
   out_7170623177247408352[318] = 0;
   out_7170623177247408352[319] = 0;
   out_7170623177247408352[320] = 0;
   out_7170623177247408352[321] = 0;
   out_7170623177247408352[322] = 0;
   out_7170623177247408352[323] = 1;
}
void h_4(double *state, double *unused, double *out_5614083988414857778) {
   out_5614083988414857778[0] = state[6] + state[9];
   out_5614083988414857778[1] = state[7] + state[10];
   out_5614083988414857778[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_2874731610462804974) {
   out_2874731610462804974[0] = 0;
   out_2874731610462804974[1] = 0;
   out_2874731610462804974[2] = 0;
   out_2874731610462804974[3] = 0;
   out_2874731610462804974[4] = 0;
   out_2874731610462804974[5] = 0;
   out_2874731610462804974[6] = 1;
   out_2874731610462804974[7] = 0;
   out_2874731610462804974[8] = 0;
   out_2874731610462804974[9] = 1;
   out_2874731610462804974[10] = 0;
   out_2874731610462804974[11] = 0;
   out_2874731610462804974[12] = 0;
   out_2874731610462804974[13] = 0;
   out_2874731610462804974[14] = 0;
   out_2874731610462804974[15] = 0;
   out_2874731610462804974[16] = 0;
   out_2874731610462804974[17] = 0;
   out_2874731610462804974[18] = 0;
   out_2874731610462804974[19] = 0;
   out_2874731610462804974[20] = 0;
   out_2874731610462804974[21] = 0;
   out_2874731610462804974[22] = 0;
   out_2874731610462804974[23] = 0;
   out_2874731610462804974[24] = 0;
   out_2874731610462804974[25] = 1;
   out_2874731610462804974[26] = 0;
   out_2874731610462804974[27] = 0;
   out_2874731610462804974[28] = 1;
   out_2874731610462804974[29] = 0;
   out_2874731610462804974[30] = 0;
   out_2874731610462804974[31] = 0;
   out_2874731610462804974[32] = 0;
   out_2874731610462804974[33] = 0;
   out_2874731610462804974[34] = 0;
   out_2874731610462804974[35] = 0;
   out_2874731610462804974[36] = 0;
   out_2874731610462804974[37] = 0;
   out_2874731610462804974[38] = 0;
   out_2874731610462804974[39] = 0;
   out_2874731610462804974[40] = 0;
   out_2874731610462804974[41] = 0;
   out_2874731610462804974[42] = 0;
   out_2874731610462804974[43] = 0;
   out_2874731610462804974[44] = 1;
   out_2874731610462804974[45] = 0;
   out_2874731610462804974[46] = 0;
   out_2874731610462804974[47] = 1;
   out_2874731610462804974[48] = 0;
   out_2874731610462804974[49] = 0;
   out_2874731610462804974[50] = 0;
   out_2874731610462804974[51] = 0;
   out_2874731610462804974[52] = 0;
   out_2874731610462804974[53] = 0;
}
void h_10(double *state, double *unused, double *out_3359560365539950882) {
   out_3359560365539950882[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_3359560365539950882[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_3359560365539950882[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_7939389322611191807) {
   out_7939389322611191807[0] = 0;
   out_7939389322611191807[1] = 9.8100000000000005*cos(state[1]);
   out_7939389322611191807[2] = 0;
   out_7939389322611191807[3] = 0;
   out_7939389322611191807[4] = -state[8];
   out_7939389322611191807[5] = state[7];
   out_7939389322611191807[6] = 0;
   out_7939389322611191807[7] = state[5];
   out_7939389322611191807[8] = -state[4];
   out_7939389322611191807[9] = 0;
   out_7939389322611191807[10] = 0;
   out_7939389322611191807[11] = 0;
   out_7939389322611191807[12] = 1;
   out_7939389322611191807[13] = 0;
   out_7939389322611191807[14] = 0;
   out_7939389322611191807[15] = 1;
   out_7939389322611191807[16] = 0;
   out_7939389322611191807[17] = 0;
   out_7939389322611191807[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_7939389322611191807[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_7939389322611191807[20] = 0;
   out_7939389322611191807[21] = state[8];
   out_7939389322611191807[22] = 0;
   out_7939389322611191807[23] = -state[6];
   out_7939389322611191807[24] = -state[5];
   out_7939389322611191807[25] = 0;
   out_7939389322611191807[26] = state[3];
   out_7939389322611191807[27] = 0;
   out_7939389322611191807[28] = 0;
   out_7939389322611191807[29] = 0;
   out_7939389322611191807[30] = 0;
   out_7939389322611191807[31] = 1;
   out_7939389322611191807[32] = 0;
   out_7939389322611191807[33] = 0;
   out_7939389322611191807[34] = 1;
   out_7939389322611191807[35] = 0;
   out_7939389322611191807[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_7939389322611191807[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_7939389322611191807[38] = 0;
   out_7939389322611191807[39] = -state[7];
   out_7939389322611191807[40] = state[6];
   out_7939389322611191807[41] = 0;
   out_7939389322611191807[42] = state[4];
   out_7939389322611191807[43] = -state[3];
   out_7939389322611191807[44] = 0;
   out_7939389322611191807[45] = 0;
   out_7939389322611191807[46] = 0;
   out_7939389322611191807[47] = 0;
   out_7939389322611191807[48] = 0;
   out_7939389322611191807[49] = 0;
   out_7939389322611191807[50] = 1;
   out_7939389322611191807[51] = 0;
   out_7939389322611191807[52] = 0;
   out_7939389322611191807[53] = 1;
}
void h_13(double *state, double *unused, double *out_2416952684169958172) {
   out_2416952684169958172[0] = state[3];
   out_2416952684169958172[1] = state[4];
   out_2416952684169958172[2] = state[5];
}
void H_13(double *state, double *unused, double *out_4735899597853895955) {
   out_4735899597853895955[0] = 0;
   out_4735899597853895955[1] = 0;
   out_4735899597853895955[2] = 0;
   out_4735899597853895955[3] = 1;
   out_4735899597853895955[4] = 0;
   out_4735899597853895955[5] = 0;
   out_4735899597853895955[6] = 0;
   out_4735899597853895955[7] = 0;
   out_4735899597853895955[8] = 0;
   out_4735899597853895955[9] = 0;
   out_4735899597853895955[10] = 0;
   out_4735899597853895955[11] = 0;
   out_4735899597853895955[12] = 0;
   out_4735899597853895955[13] = 0;
   out_4735899597853895955[14] = 0;
   out_4735899597853895955[15] = 0;
   out_4735899597853895955[16] = 0;
   out_4735899597853895955[17] = 0;
   out_4735899597853895955[18] = 0;
   out_4735899597853895955[19] = 0;
   out_4735899597853895955[20] = 0;
   out_4735899597853895955[21] = 0;
   out_4735899597853895955[22] = 1;
   out_4735899597853895955[23] = 0;
   out_4735899597853895955[24] = 0;
   out_4735899597853895955[25] = 0;
   out_4735899597853895955[26] = 0;
   out_4735899597853895955[27] = 0;
   out_4735899597853895955[28] = 0;
   out_4735899597853895955[29] = 0;
   out_4735899597853895955[30] = 0;
   out_4735899597853895955[31] = 0;
   out_4735899597853895955[32] = 0;
   out_4735899597853895955[33] = 0;
   out_4735899597853895955[34] = 0;
   out_4735899597853895955[35] = 0;
   out_4735899597853895955[36] = 0;
   out_4735899597853895955[37] = 0;
   out_4735899597853895955[38] = 0;
   out_4735899597853895955[39] = 0;
   out_4735899597853895955[40] = 0;
   out_4735899597853895955[41] = 1;
   out_4735899597853895955[42] = 0;
   out_4735899597853895955[43] = 0;
   out_4735899597853895955[44] = 0;
   out_4735899597853895955[45] = 0;
   out_4735899597853895955[46] = 0;
   out_4735899597853895955[47] = 0;
   out_4735899597853895955[48] = 0;
   out_4735899597853895955[49] = 0;
   out_4735899597853895955[50] = 0;
   out_4735899597853895955[51] = 0;
   out_4735899597853895955[52] = 0;
   out_4735899597853895955[53] = 0;
}
void h_14(double *state, double *unused, double *out_8106295488287034965) {
   out_8106295488287034965[0] = state[6];
   out_8106295488287034965[1] = state[7];
   out_8106295488287034965[2] = state[8];
}
void H_14(double *state, double *unused, double *out_1088509245876679555) {
   out_1088509245876679555[0] = 0;
   out_1088509245876679555[1] = 0;
   out_1088509245876679555[2] = 0;
   out_1088509245876679555[3] = 0;
   out_1088509245876679555[4] = 0;
   out_1088509245876679555[5] = 0;
   out_1088509245876679555[6] = 1;
   out_1088509245876679555[7] = 0;
   out_1088509245876679555[8] = 0;
   out_1088509245876679555[9] = 0;
   out_1088509245876679555[10] = 0;
   out_1088509245876679555[11] = 0;
   out_1088509245876679555[12] = 0;
   out_1088509245876679555[13] = 0;
   out_1088509245876679555[14] = 0;
   out_1088509245876679555[15] = 0;
   out_1088509245876679555[16] = 0;
   out_1088509245876679555[17] = 0;
   out_1088509245876679555[18] = 0;
   out_1088509245876679555[19] = 0;
   out_1088509245876679555[20] = 0;
   out_1088509245876679555[21] = 0;
   out_1088509245876679555[22] = 0;
   out_1088509245876679555[23] = 0;
   out_1088509245876679555[24] = 0;
   out_1088509245876679555[25] = 1;
   out_1088509245876679555[26] = 0;
   out_1088509245876679555[27] = 0;
   out_1088509245876679555[28] = 0;
   out_1088509245876679555[29] = 0;
   out_1088509245876679555[30] = 0;
   out_1088509245876679555[31] = 0;
   out_1088509245876679555[32] = 0;
   out_1088509245876679555[33] = 0;
   out_1088509245876679555[34] = 0;
   out_1088509245876679555[35] = 0;
   out_1088509245876679555[36] = 0;
   out_1088509245876679555[37] = 0;
   out_1088509245876679555[38] = 0;
   out_1088509245876679555[39] = 0;
   out_1088509245876679555[40] = 0;
   out_1088509245876679555[41] = 0;
   out_1088509245876679555[42] = 0;
   out_1088509245876679555[43] = 0;
   out_1088509245876679555[44] = 1;
   out_1088509245876679555[45] = 0;
   out_1088509245876679555[46] = 0;
   out_1088509245876679555[47] = 0;
   out_1088509245876679555[48] = 0;
   out_1088509245876679555[49] = 0;
   out_1088509245876679555[50] = 0;
   out_1088509245876679555[51] = 0;
   out_1088509245876679555[52] = 0;
   out_1088509245876679555[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_8780271197167493213) {
  err_fun(nom_x, delta_x, out_8780271197167493213);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4681265406970852818) {
  inv_err_fun(nom_x, true_x, out_4681265406970852818);
}
void pose_H_mod_fun(double *state, double *out_3628892612517517581) {
  H_mod_fun(state, out_3628892612517517581);
}
void pose_f_fun(double *state, double dt, double *out_4266212357208009340) {
  f_fun(state,  dt, out_4266212357208009340);
}
void pose_F_fun(double *state, double dt, double *out_7170623177247408352) {
  F_fun(state,  dt, out_7170623177247408352);
}
void pose_h_4(double *state, double *unused, double *out_5614083988414857778) {
  h_4(state, unused, out_5614083988414857778);
}
void pose_H_4(double *state, double *unused, double *out_2874731610462804974) {
  H_4(state, unused, out_2874731610462804974);
}
void pose_h_10(double *state, double *unused, double *out_3359560365539950882) {
  h_10(state, unused, out_3359560365539950882);
}
void pose_H_10(double *state, double *unused, double *out_7939389322611191807) {
  H_10(state, unused, out_7939389322611191807);
}
void pose_h_13(double *state, double *unused, double *out_2416952684169958172) {
  h_13(state, unused, out_2416952684169958172);
}
void pose_H_13(double *state, double *unused, double *out_4735899597853895955) {
  H_13(state, unused, out_4735899597853895955);
}
void pose_h_14(double *state, double *unused, double *out_8106295488287034965) {
  h_14(state, unused, out_8106295488287034965);
}
void pose_H_14(double *state, double *unused, double *out_1088509245876679555) {
  H_14(state, unused, out_1088509245876679555);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
