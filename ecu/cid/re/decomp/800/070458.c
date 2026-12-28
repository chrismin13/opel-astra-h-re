// CBoardComputer_ctor @ ram:00070458  (1042 bytes)

/* One trip computer: average speed, distance, fuel used, average consumption */

int * CBoardComputer_ctor(int *param_1,int param_2)

{
  uint uVar1;
  
  if ((param_1 != (int *)0x0) || (param_1 = (int *)operator_new(0x2cc), param_1 != (int *)0x0)) {
    CAverageSpeed_ctor(param_1 + 7,param_2,500);
    param_1[0x45] = (int)&CBcFunction_vt;
    *(undefined2 *)((int)param_1 + 0xb2) = 500;
    param_1[0x2e] = param_2;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    *(undefined1 *)(param_1 + 0x37) = 0;
    param_1[0x38] = 0;
    param_1[0x3c] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x3b,1);
    param_1[0x3c] = (int)&CInputEngineOn_vt;
    param_1[0x3d] = 1;
    param_1[0x3f] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x3e,1);
    param_1[0x3f] = (int)&CInputPowerMode_vt;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x44] = 0;
    param_1[0x45] = (int)&CTripDistance_vt;
    param_1[0x4a] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x49,1);
    param_1[0x4a] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x4b) = 0;
    *(undefined2 *)((int)param_1 + 0x12e) = 0;
    param_1[0x4c] = 0;
    *(undefined2 *)(param_1 + 0x4d) = 0;
    param_1[0x4a] = (int)&CCounterDistance_vt;
    param_1[0x4e] = 0;
    param_1[0x68] = (int)&CBcFunction_vt;
    *(undefined2 *)((int)param_1 + 0x13e) = 500;
    param_1[0x51] = param_2;
    param_1[0x58] = 0;
    param_1[0x59] = 0;
    *(undefined1 *)(param_1 + 0x5a) = 0;
    param_1[0x5b] = 0;
    param_1[0x5f] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x5e,1);
    param_1[0x5f] = (int)&CInputEngineOn_vt;
    param_1[0x60] = 2;
    param_1[0x62] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x61,1);
    param_1[0x62] = (int)&CInputPowerMode_vt;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x68] = (int)&CConsumptionBase_vt;
    param_1[0x6a] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x69,1);
    param_1[0x6a] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x6b) = 0;
    *(undefined2 *)((int)param_1 + 0x1ae) = 0;
    param_1[0x6c] = 0;
    *(undefined2 *)(param_1 + 0x6d) = 0;
    param_1[0x6a] = (int)&CCounterFuel_vt;
    param_1[0x6f] = 0;
    param_1[0x6e] = 0;
    param_1[0x77] = (int)&CParkHeaterCounter_vt;
    param_1[0x71] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x70,1);
    param_1[0x71] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x72) = 0;
    *(undefined2 *)((int)param_1 + 0x1ca) = 0;
    param_1[0x73] = 0;
    *(undefined2 *)(param_1 + 0x74) = 0;
    param_1[0x71] = (int)&CCounterParkHeater_vt;
    param_1[0x75] = 0;
    param_1[0x76] = 1;
    *(undefined1 *)(param_1 + 0x78) = 1;
    param_1[0x79] = 0;
    param_1[0x68] = (int)&CAvgConsumption_vt;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x7d] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x7c,1);
    param_1[0x7d] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x7e) = 0;
    *(undefined2 *)((int)param_1 + 0x1fa) = 0;
    param_1[0x7f] = 0;
    *(undefined2 *)(param_1 + 0x80) = 0;
    param_1[0x7d] = (int)&CCounterDistance_vt;
    param_1[0x81] = 0;
    param_1[0x83] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x82,1);
    param_1[0x83] = (int)&CInputSpeed_vt;
    param_1[0x84] = 0;
    param_1[0x9e] = (int)&CBcFunction_vt;
    *(undefined2 *)((int)param_1 + 0x216) = 500;
    param_1[0x87] = param_2;
    param_1[0x8e] = 0;
    param_1[0x8f] = 0;
    *(undefined1 *)(param_1 + 0x90) = 0;
    param_1[0x91] = 0;
    param_1[0x95] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x94,1);
    param_1[0x95] = (int)&CInputEngineOn_vt;
    param_1[0x96] = 2;
    param_1[0x98] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x97,1);
    param_1[0x98] = (int)&CInputPowerMode_vt;
    param_1[0x99] = 0;
    param_1[0x9a] = 0;
    param_1[0x9b] = 0;
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = (int)&CConsumptionBase_vt;
    param_1[0xa0] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x9f,1);
    param_1[0xa0] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0x286) = 0;
    param_1[0xa2] = 0;
    *(undefined2 *)(param_1 + 0xa3) = 0;
    param_1[0xa0] = (int)&CCounterFuel_vt;
    param_1[0xa5] = 0;
    param_1[0xa4] = 0;
    param_1[0xad] = (int)&CParkHeaterCounter_vt;
    param_1[0xa7] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0xa6,1);
    param_1[0xa7] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0xa8) = 0;
    *(undefined2 *)((int)param_1 + 0x2a2) = 0;
    param_1[0xa9] = 0;
    *(undefined2 *)(param_1 + 0xaa) = 0;
    param_1[0xa7] = (int)&CCounterParkHeater_vt;
    param_1[0xab] = 0;
    param_1[0xac] = 1;
    *(undefined1 *)(param_1 + 0xae) = 1;
    param_1[0xaf] = 0;
    param_1[0x9e] = (int)&CAbsConsumption_vt;
    param_1[0xb1] = 0;
    *(undefined1 *)(param_1 + 0xb0) = 0;
    param_1[0xb2] = param_2;
    uVar1 = 0;
    do {
      param_1[uVar1] = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 7);
    *param_1 = (int)(param_1 + 7);
    param_1[1] = (int)(param_1 + 0x2c);
    param_1[2] = (int)(param_1 + 0x4f);
    param_1[3] = (int)(param_1 + 0x85);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070458  add -0xc,sp
ram:0007045a  st.w lp,0x8[sp]
ram:0007045e  st.w r28,0x4[sp]
ram:00070462  st.w r29,0x0[sp]
ram:00070466  mov r6,r29
ram:00070468  mov r7,r28
ram:0007046a  cmp r0,r29
ram:0007046c  bne 0x00070482
ram:0007046e  movea 0x2cc,r0,r6
ram:00070472  jarl 0x000afbec,lp
ram:00070476  mov r10,r11
ram:00070478  mov r11,r29
ram:0007047a  cmp r0,r29
ram:0007047c  bne 0x00070482
ram:0007047e  jr 0x00070856
ram:00070482  LAB_ram_00070482: movea 0x1c,r29,r6
ram:00070486  mov r28,r7
ram:00070488  movea 0x1f4,r0,r8
ram:0007048c  jarl 0x0006e984,lp
ram:00070490  mov 0xcec84,r17
ram:00070496  st.w r17,0x114[r29]
ram:0007049a  movea 0x1f4,r0,r16
ram:0007049e  st.h r16,0xb2[r29]
ram:000704a2  st.w r28,0xb8[r29]
ram:000704a6  st.w r0,0xd4[r29]
ram:000704aa  st.w r0,0xd8[r29]
ram:000704ae  st.b r0,0xdc[r29]
ram:000704b2  st.w r0,0xe0[r29]
ram:000704b6  mov 0xcee60,r15
ram:000704bc  st.w r15,0xf0[r29]
ram:000704c0  movea 0xec,r29,r6
ram:000704c4  mov 0x1,r7
ram:000704c6  jarl 0x000afc6a,lp
ram:000704ca  mov 0xd0a78,r14
ram:000704d0  st.w r14,0xf0[r29]
ram:000704d4  mov 0x1,r13
ram:000704d6  st.w r13,0xf4[r29]
ram:000704da  mov 0xcee60,r12
ram:000704e0  st.w r12,0xfc[r29]
ram:000704e4  movea 0xf8,r29,r6
ram:000704e8  mov 0x1,r7
ram:000704ea  jarl 0x000afc6a,lp
ram:000704ee  mov 0xd0a98,r11
ram:000704f4  st.w r11,0xfc[r29]
ram:000704f8  st.w r0,0x100[r29]
ram:000704fc  st.w r0,0x104[r29]
ram:00070500  st.w r0,0x108[r29]
ram:00070504  st.w r0,0x10c[r29]
ram:00070508  st.w r0,0x110[r29]
ram:0007050c  mov 0xcf4d8,r10
ram:00070512  st.w r10,0x114[r29]
ram:00070516  mov 0xcee60,r17
ram:0007051c  st.w r17,0x128[r29]
ram:00070520  movea 0x124,r29,r6
ram:00070524  mov 0x1,r7
ram:00070526  jarl 0x000afc6a,lp
ram:0007052a  mov 0xcee90,r16
ram:00070530  st.w r16,0x128[r29]
ram:00070534  st.h r0,0x12c[r29]
ram:00070538  st.h r0,0x12e[r29]
ram:0007053c  st.w r0,0x130[r29]
ram:00070540  st.h r0,0x134[r29]
ram:00070544  mov 0xd0b78,r15
ram:0007054a  st.w r15,0x128[r29]
ram:0007054e  st.w r0,0x138[r29]
ram:00070552  mov 0xcec84,r14
ram:00070558  st.w r14,0x1a0[r29]
ram:0007055c  movea 0x1f4,r0,r13
ram:00070560  st.h r13,0x13e[r29]
ram:00070564  st.w r28,0x144[r29]
ram:00070568  st.w r0,0x160[r29]
ram:0007056c  st.w r0,0x164[r29]
ram:00070570  st.b r0,0x168[r29]
ram:00070574  st.w r0,0x16c[r29]
ram:00070578  mov 0xcee60,r12
ram:0007057e  st.w r12,0x17c[r29]
ram:00070582  movea 0x178,r29,r6
ram:00070586  mov 0x1,r7
ram:00070588  jarl 0x000afc6a,lp
ram:0007058c  mov 0xd0a78,r11
ram:00070592  st.w r11,0x17c[r29]
ram:00070596  mov 0x2,r10
ram:00070598  st.w r10,0x180[r29]
ram:0007059c  mov 0xcee60,r17
ram:000705a2  st.w r17,0x188[r29]
ram:000705a6  movea 0x184,r29,r6
ram:000705aa  mov 0x1,r7
ram:000705ac  jarl 0x000afc6a,lp
ram:000705b0  mov 0xd0a98,r16
ram:000705b6  st.w r16,0x188[r29]
ram:000705ba  st.w r0,0x18c[r29]
ram:000705be  st.w r0,0x190[r29]
ram:000705c2  st.w r0,0x194[r29]
ram:000705c6  st.w r0,0x198[r29]
ram:000705ca  st.w r0,0x19c[r29]
ram:000705ce  mov 0xcf5bc,r15
ram:000705d4  st.w r15,0x1a0[r29]
ram:000705d8  mov 0xcee60,r14
ram:000705de  st.w r14,0x1a8[r29]
ram:000705e2  movea 0x1a4,r29,r6
ram:000705e6  mov 0x1,r7
ram:000705e8  jarl 0x000afc6a,lp
ram:000705ec  mov 0xcee90,r13
ram:000705f2  st.w r13,0x1a8[r29]
ram:000705f6  st.h r0,0x1ac[r29]
ram:000705fa  st.h r0,0x1ae[r29]
ram:000705fe  st.w r0,0x1b0[r29]
ram:00070602  st.h r0,0x1b4[r29]
ram:00070606  mov 0xd0bc0,r12
ram:0007060c  st.w r12,0x1a8[r29]
ram:00070610  st.w r0,0x1bc[r29]
ram:00070614  st.w r0,0x1b8[r29]
ram:00070618  mov 0xcf5a4,r11
ram:0007061e  st.w r11,0x1dc[r29]
ram:00070622  mov 0xcee60,r10
ram:00070628  st.w r10,0x1c4[r29]
ram:0007062c  movea 0x1c0,r29,r6
ram:00070630  mov 0x1,r7
ram:00070632  jarl 0x000afc6a,lp
ram:00070636  mov 0xcee90,r17
ram:0007063c  st.w r17,0x1c4[r29]
ram:00070640  st.h r0,0x1c8[r29]
ram:00070644  st.h r0,0x1ca[r29]
ram:00070648  st.w r0,0x1cc[r29]
ram:0007064c  st.h r0,0x1d0[r29]
ram:00070650  mov 0xd0c08,r16
ram:00070656  st.w r16,0x1c4[r29]
ram:0007065a  st.w r0,0x1d4[r29]
ram:0007065e  mov 0x1,r15
ram:00070660  st.w r15,0x1d8[r29]
ram:00070664  mov 0x1,r14
ram:00070666  st.b r14,0x1e0[r29]
ram:0007066a  st.w r0,0x1e4[r29]
ram:0007066e  mov 0xd058c,r13
ram:00070674  st.w r13,0x1a0[r29]
ram:00070678  st.w r0,0x1e8[r29]
ram:0007067c  st.w r0,0x1ec[r29]
ram:00070680  mov 0xcee60,r12
ram:00070686  st.w r12,0x1f4[r29]
ram:0007068a  movea 0x1f0,r29,r6
ram:0007068e  mov 0x1,r7
ram:00070690  jarl 0x000afc6a,lp
ram:00070694  mov 0xcee90,r11
ram:0007069a  st.w r11,0x1f4[r29]
ram:0007069e  st.h r0,0x1f8[r29]
ram:000706a2  st.h r0,0x1fa[r29]
ram:000706a6  st.w r0,0x1fc[r29]
ram:000706aa  st.h r0,0x200[r29]
ram:000706ae  mov 0xd0b78,r10
ram:000706b4  st.w r10,0x1f4[r29]
ram:000706b8  st.w r0,0x204[r29]
ram:000706bc  mov 0xcee60,r17
ram:000706c2  st.w r17,0x20c[r29]
ram:000706c6  movea 0x208,r29,r6
ram:000706ca  mov 0x1,r7
ram:000706cc  jarl 0x000afc6a,lp
ram:000706d0  mov 0xd0ab8,r16
ram:000706d6  st.w r16,0x20c[r29]
ram:000706da  st.w r0,0x210[r29]
ram:000706de  mov 0xcec84,r15
ram:000706e4  st.w r15,0x278[r29]
ram:000706e8  movea 0x1f4,r0,r14
ram:000706ec  st.h r14,0x216[r29]
ram:000706f0  st.w r28,0x21c[r29]
ram:000706f4  st.w r0,0x238[r29]
ram:000706f8  st.w r0,0x23c[r29]
ram:000706fc  st.b r0,0x240[r29]
ram:00070700  st.w r0,0x244[r29]
ram:00070704  mov 0xcee60,r13
ram:0007070a  st.w r13,0x254[r29]
ram:0007070e  movea 0x250,r29,r6
ram:00070712  mov 0x1,r7
ram:00070714  jarl 0x000afc6a,lp
ram:00070718  mov 0xd0a78,r12
ram:0007071e  st.w r12,0x254[r29]
ram:00070722  mov 0x2,r11
ram:00070724  st.w r11,0x258[r29]
ram:00070728  mov 0xcee60,r10
ram:0007072e  st.w r10,0x260[r29]
ram:00070732  movea 0x25c,r29,r6
ram:00070736  mov 0x1,r7
ram:00070738  jarl 0x000afc6a,lp
ram:0007073c  mov 0xd0a98,r17
ram:00070742  st.w r17,0x260[r29]
ram:00070746  st.w r0,0x264[r29]
ram:0007074a  st.w r0,0x268[r29]
ram:0007074e  st.w r0,0x26c[r29]
ram:00070752  st.w r0,0x270[r29]
ram:00070756  st.w r0,0x274[r29]
ram:0007075a  mov 0xcf5bc,r16
ram:00070760  st.w r16,0x278[r29]
ram:00070764  mov 0xcee60,r15
ram:0007076a  st.w r15,0x280[r29]
ram:0007076e  movea 0x27c,r29,r6
ram:00070772  mov 0x1,r7
ram:00070774  jarl 0x000afc6a,lp
ram:00070778  mov 0xcee90,r14
ram:0007077e  st.w r14,0x280[r29]
ram:00070782  st.h r0,0x284[r29]
ram:00070786  st.h r0,0x286[r29]
ram:0007078a  st.w r0,0x288[r29]
ram:0007078e  st.h r0,0x28c[r29]
ram:00070792  mov 0xd0bc0,r13
ram:00070798  st.w r13,0x280[r29]
ram:0007079c  st.w r0,0x294[r29]
ram:000707a0  st.w r0,0x290[r29]
ram:000707a4  mov 0xcf5a4,r12
ram:000707aa  st.w r12,0x2b4[r29]
ram:000707ae  mov 0xcee60,r11
ram:000707b4  st.w r11,0x29c[r29]
ram:000707b8  movea 0x298,r29,r6
ram:000707bc  mov 0x1,r7
ram:000707be  jarl 0x000afc6a,lp
ram:000707c2  mov 0xcee90,r10
ram:000707c8  st.w r10,0x29c[r29]
ram:000707cc  st.h r0,0x2a0[r29]
ram:000707d0  st.h r0,0x2a2[r29]
ram:000707d4  st.w r0,0x2a4[r29]
ram:000707d8  st.h r0,0x2a8[r29]
ram:000707dc  mov 0xd0c08,r17
ram:000707e2  st.w r17,0x29c[r29]
ram:000707e6  st.w r0,0x2ac[r29]
ram:000707ea  mov 0x1,r16
ram:000707ec  st.w r16,0x2b0[r29]
ram:000707f0  mov 0x1,r15
ram:000707f2  st.b r15,0x2b8[r29]
ram:000707f6  st.w r0,0x2bc[r29]
ram:000707fa  mov 0xd04a4,r14
ram:00070800  st.w r14,0x278[r29]
ram:00070804  st.w r0,0x2c4[r29]
ram:00070808  st.b r0,0x2c0[r29]
ram:0007080c  st.w r28,0x2c8[r29]
ram:00070810  mov 0x0,r14
ram:00070812  LAB_ram_00070812: mov r14,r12
ram:00070814  shl 0x2,r12
ram:00070816  mov r12,r13
ram:00070818  mov r13,r11
ram:0007081a  add r29,r11
ram:0007081c  st.w r0,0x0[r11]
ram:00070820  add 0x1,r14
ram:00070822  zxb r14
ram:00070824  mov r14,r10
ram:00070826  cmp 0x7,r10
ram:00070828  bc 0x00070812
ram:0007082a  movea 0x1c,r29,r17
ram:0007082e  st.w r17,0x0[r29]
ram:00070832  addi 0x4,r29,r16
ram:00070836  movea 0xb0,r29,r15
ram:0007083a  st.w r15,0x0[r16]
ram:0007083e  addi 0x8,r29,r14
ram:00070842  movea 0x13c,r29,r13
ram:00070846  st.w r13,0x0[r14]
ram:0007084a  addi 0xc,r29,r12
ram:0007084e  movea 0x214,r29,r11
ram:00070852  st.w r11,0x0[r12]
ram:00070856  LAB_ram_00070856: mov r29,r11
ram:00070858  mov r11,r10
ram:0007085a  ld.w 0x8[sp],lp
ram:0007085e  ld.w 0x0[sp],r29
ram:00070862  ld.w 0x4[sp],r28
ram:00070866  add 0xc,sp
ram:00070868  jmp [lp]
*/
