// CBoardComputer_ctor @ ram:000705fc  (1042 bytes)

/* One trip computer: average speed, distance, fuel used, average consumption */

int * CBoardComputer_ctor(int *param_1,int param_2)

{
  uint uVar1;
  
  if ((param_1 != (int *)0x0) || (param_1 = (int *)operator_new(0x2d0), param_1 != (int *)0x0)) {
    CAverageSpeed_ctor(param_1 + 8,param_2,500);
    param_1[0x46] = (int)&CBcFunction_vt;
    *(undefined2 *)((int)param_1 + 0xb6) = 500;
    param_1[0x2f] = param_2;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    *(undefined1 *)(param_1 + 0x38) = 0;
    param_1[0x39] = 0;
    param_1[0x3d] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x3c,1);
    param_1[0x3d] = (int)&CInputEngineOn_vt;
    param_1[0x3e] = 1;
    param_1[0x40] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x3f,1);
    param_1[0x40] = (int)&CInputPowerMode_vt;
    param_1[0x41] = 0;
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x46] = (int)&CTripDistance_vt;
    param_1[0x4b] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x4a,1);
    param_1[0x4b] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x4c) = 0;
    *(undefined2 *)((int)param_1 + 0x132) = 0;
    param_1[0x4d] = 0;
    *(undefined2 *)(param_1 + 0x4e) = 0;
    param_1[0x4b] = (int)&CCounterDistance_vt;
    param_1[0x4f] = 0;
    param_1[0x69] = (int)&CBcFunction_vt;
    *(undefined2 *)((int)param_1 + 0x142) = 500;
    param_1[0x52] = param_2;
    param_1[0x59] = 0;
    param_1[0x5a] = 0;
    *(undefined1 *)(param_1 + 0x5b) = 0;
    param_1[0x5c] = 0;
    param_1[0x60] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x5f,1);
    param_1[0x60] = (int)&CInputEngineOn_vt;
    param_1[0x61] = 2;
    param_1[99] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x62,1);
    param_1[99] = (int)&CInputPowerMode_vt;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = (int)&CConsumptionBase_vt;
    param_1[0x6b] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x6a,1);
    param_1[0x6b] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x6c) = 0;
    *(undefined2 *)((int)param_1 + 0x1b2) = 0;
    param_1[0x6d] = 0;
    *(undefined2 *)(param_1 + 0x6e) = 0;
    param_1[0x6b] = (int)&CCounterFuel_vt;
    param_1[0x70] = 0;
    param_1[0x6f] = 0;
    param_1[0x78] = (int)&CParkHeaterCounter_vt;
    param_1[0x72] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x71,1);
    param_1[0x72] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x73) = 0;
    *(undefined2 *)((int)param_1 + 0x1ce) = 0;
    param_1[0x74] = 0;
    *(undefined2 *)(param_1 + 0x75) = 0;
    param_1[0x72] = (int)&CCounterParkHeater_vt;
    param_1[0x76] = 0;
    param_1[0x77] = 1;
    *(undefined1 *)(param_1 + 0x79) = 1;
    param_1[0x7a] = 0;
    param_1[0x69] = (int)&CAvgConsumption_vt;
    param_1[0x7b] = 0;
    param_1[0x7c] = 0;
    param_1[0x7e] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x7d,1);
    param_1[0x7e] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x7f) = 0;
    *(undefined2 *)((int)param_1 + 0x1fe) = 0;
    param_1[0x80] = 0;
    *(undefined2 *)(param_1 + 0x81) = 0;
    param_1[0x7e] = (int)&CCounterDistance_vt;
    param_1[0x82] = 0;
    param_1[0x84] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x83,1);
    param_1[0x84] = (int)&CInputSpeed_vt;
    param_1[0x85] = 0;
    param_1[0x9f] = (int)&CBcFunction_vt;
    *(undefined2 *)((int)param_1 + 0x21a) = 500;
    param_1[0x88] = param_2;
    param_1[0x8f] = 0;
    param_1[0x90] = 0;
    *(undefined1 *)(param_1 + 0x91) = 0;
    param_1[0x92] = 0;
    param_1[0x96] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x95,1);
    param_1[0x96] = (int)&CInputEngineOn_vt;
    param_1[0x97] = 2;
    param_1[0x99] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0x98,1);
    param_1[0x99] = (int)&CInputPowerMode_vt;
    param_1[0x9a] = 0;
    param_1[0x9b] = 0;
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = 0;
    param_1[0x9f] = (int)&CConsumptionBase_vt;
    param_1[0xa1] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0xa0,1);
    param_1[0xa1] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0xa2) = 0;
    *(undefined2 *)((int)param_1 + 0x28a) = 0;
    param_1[0xa3] = 0;
    *(undefined2 *)(param_1 + 0xa4) = 0;
    param_1[0xa1] = (int)&CCounterFuel_vt;
    param_1[0xa6] = 0;
    param_1[0xa5] = 0;
    param_1[0xae] = (int)&CParkHeaterCounter_vt;
    param_1[0xa8] = (int)&CBcPopupItemBase_vt;
    memzero(param_1 + 0xa7,1);
    param_1[0xa8] = (int)&CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0x2a6) = 0;
    param_1[0xaa] = 0;
    *(undefined2 *)(param_1 + 0xab) = 0;
    param_1[0xa8] = (int)&CCounterParkHeater_vt;
    param_1[0xac] = 0;
    param_1[0xad] = 1;
    *(undefined1 *)(param_1 + 0xaf) = 1;
    param_1[0xb0] = 0;
    param_1[0x9f] = (int)&CAbsConsumption_vt;
    param_1[0xb2] = 0;
    *(undefined1 *)(param_1 + 0xb1) = 0;
    param_1[0xb3] = param_2;
    uVar1 = 0;
    do {
      param_1[uVar1] = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
    *param_1 = (int)(param_1 + 8);
    param_1[1] = (int)(param_1 + 0x2d);
    param_1[2] = (int)(param_1 + 0x50);
    param_1[3] = (int)(param_1 + 0x86);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000705fc  add -0xc,sp
ram:000705fe  st.w lp,0x8[sp]
ram:00070602  st.w r28,0x4[sp]
ram:00070606  st.w r29,0x0[sp]
ram:0007060a  mov r6,r29
ram:0007060c  mov r7,r28
ram:0007060e  cmp r0,r29
ram:00070610  bne 0x00070626
ram:00070612  movea 0x2d0,r0,r6
ram:00070616  jarl 0x000b0a9c,lp
ram:0007061a  mov r10,r11
ram:0007061c  mov r11,r29
ram:0007061e  cmp r0,r29
ram:00070620  bne 0x00070626
ram:00070622  jr 0x000709fa
ram:00070626  LAB_ram_00070626: movea 0x20,r29,r6
ram:0007062a  mov r28,r7
ram:0007062c  movea 0x1f4,r0,r8
ram:00070630  jarl 0x0006eb28,lp
ram:00070634  mov 0xcfca4,r17
ram:0007063a  st.w r17,0x118[r29]
ram:0007063e  movea 0x1f4,r0,r16
ram:00070642  st.h r16,0xb6[r29]
ram:00070646  st.w r28,0xbc[r29]
ram:0007064a  st.w r0,0xd8[r29]
ram:0007064e  st.w r0,0xdc[r29]
ram:00070652  st.b r0,0xe0[r29]
ram:00070656  st.w r0,0xe4[r29]
ram:0007065a  mov 0xcfe80,r15
ram:00070660  st.w r15,0xf4[r29]
ram:00070664  movea 0xf0,r29,r6
ram:00070668  mov 0x1,r7
ram:0007066a  jarl 0x000b0b1a,lp
ram:0007066e  mov 0xd1acc,r14
ram:00070674  st.w r14,0xf4[r29]
ram:00070678  mov 0x1,r13
ram:0007067a  st.w r13,0xf8[r29]
ram:0007067e  mov 0xcfe80,r12
ram:00070684  st.w r12,0x100[r29]
ram:00070688  movea 0xfc,r29,r6
ram:0007068c  mov 0x1,r7
ram:0007068e  jarl 0x000b0b1a,lp
ram:00070692  mov 0xd1aec,r11
ram:00070698  st.w r11,0x100[r29]
ram:0007069c  st.w r0,0x104[r29]
ram:000706a0  st.w r0,0x108[r29]
ram:000706a4  st.w r0,0x10c[r29]
ram:000706a8  st.w r0,0x110[r29]
ram:000706ac  st.w r0,0x114[r29]
ram:000706b0  mov 0xd052c,r10
ram:000706b6  st.w r10,0x118[r29]
ram:000706ba  mov 0xcfe80,r17
ram:000706c0  st.w r17,0x12c[r29]
ram:000706c4  movea 0x128,r29,r6
ram:000706c8  mov 0x1,r7
ram:000706ca  jarl 0x000b0b1a,lp
ram:000706ce  mov 0xcfeb0,r16
ram:000706d4  st.w r16,0x12c[r29]
ram:000706d8  st.h r0,0x130[r29]
ram:000706dc  st.h r0,0x132[r29]
ram:000706e0  st.w r0,0x134[r29]
ram:000706e4  st.h r0,0x138[r29]
ram:000706e8  mov 0xd1bcc,r15
ram:000706ee  st.w r15,0x12c[r29]
ram:000706f2  st.w r0,0x13c[r29]
ram:000706f6  mov 0xcfca4,r14
ram:000706fc  st.w r14,0x1a4[r29]
ram:00070700  movea 0x1f4,r0,r13
ram:00070704  st.h r13,0x142[r29]
ram:00070708  st.w r28,0x148[r29]
ram:0007070c  st.w r0,0x164[r29]
ram:00070710  st.w r0,0x168[r29]
ram:00070714  st.b r0,0x16c[r29]
ram:00070718  st.w r0,0x170[r29]
ram:0007071c  mov 0xcfe80,r12
ram:00070722  st.w r12,0x180[r29]
ram:00070726  movea 0x17c,r29,r6
ram:0007072a  mov 0x1,r7
ram:0007072c  jarl 0x000b0b1a,lp
ram:00070730  mov 0xd1acc,r11
ram:00070736  st.w r11,0x180[r29]
ram:0007073a  mov 0x2,r10
ram:0007073c  st.w r10,0x184[r29]
ram:00070740  mov 0xcfe80,r17
ram:00070746  st.w r17,0x18c[r29]
ram:0007074a  movea 0x188,r29,r6
ram:0007074e  mov 0x1,r7
ram:00070750  jarl 0x000b0b1a,lp
ram:00070754  mov 0xd1aec,r16
ram:0007075a  st.w r16,0x18c[r29]
ram:0007075e  st.w r0,0x190[r29]
ram:00070762  st.w r0,0x194[r29]
ram:00070766  st.w r0,0x198[r29]
ram:0007076a  st.w r0,0x19c[r29]
ram:0007076e  st.w r0,0x1a0[r29]
ram:00070772  mov 0xd0610,r15
ram:00070778  st.w r15,0x1a4[r29]
ram:0007077c  mov 0xcfe80,r14
ram:00070782  st.w r14,0x1ac[r29]
ram:00070786  movea 0x1a8,r29,r6
ram:0007078a  mov 0x1,r7
ram:0007078c  jarl 0x000b0b1a,lp
ram:00070790  mov 0xcfeb0,r13
ram:00070796  st.w r13,0x1ac[r29]
ram:0007079a  st.h r0,0x1b0[r29]
ram:0007079e  st.h r0,0x1b2[r29]
ram:000707a2  st.w r0,0x1b4[r29]
ram:000707a6  st.h r0,0x1b8[r29]
ram:000707aa  mov 0xd1c14,r12
ram:000707b0  st.w r12,0x1ac[r29]
ram:000707b4  st.w r0,0x1c0[r29]
ram:000707b8  st.w r0,0x1bc[r29]
ram:000707bc  mov 0xd05f8,r11
ram:000707c2  st.w r11,0x1e0[r29]
ram:000707c6  mov 0xcfe80,r10
ram:000707cc  st.w r10,0x1c8[r29]
ram:000707d0  movea 0x1c4,r29,r6
ram:000707d4  mov 0x1,r7
ram:000707d6  jarl 0x000b0b1a,lp
ram:000707da  mov 0xcfeb0,r17
ram:000707e0  st.w r17,0x1c8[r29]
ram:000707e4  st.h r0,0x1cc[r29]
ram:000707e8  st.h r0,0x1ce[r29]
ram:000707ec  st.w r0,0x1d0[r29]
ram:000707f0  st.h r0,0x1d4[r29]
ram:000707f4  mov 0xd1c5c,r16
ram:000707fa  st.w r16,0x1c8[r29]
ram:000707fe  st.w r0,0x1d8[r29]
ram:00070802  mov 0x1,r15
ram:00070804  st.w r15,0x1dc[r29]
ram:00070808  mov 0x1,r14
ram:0007080a  st.b r14,0x1e4[r29]
ram:0007080e  st.w r0,0x1e8[r29]
ram:00070812  mov 0xd15e0,r13
ram:00070818  st.w r13,0x1a4[r29]
ram:0007081c  st.w r0,0x1ec[r29]
ram:00070820  st.w r0,0x1f0[r29]
ram:00070824  mov 0xcfe80,r12
ram:0007082a  st.w r12,0x1f8[r29]
ram:0007082e  movea 0x1f4,r29,r6
ram:00070832  mov 0x1,r7
ram:00070834  jarl 0x000b0b1a,lp
ram:00070838  mov 0xcfeb0,r11
ram:0007083e  st.w r11,0x1f8[r29]
ram:00070842  st.h r0,0x1fc[r29]
ram:00070846  st.h r0,0x1fe[r29]
ram:0007084a  st.w r0,0x200[r29]
ram:0007084e  st.h r0,0x204[r29]
ram:00070852  mov 0xd1bcc,r10
ram:00070858  st.w r10,0x1f8[r29]
ram:0007085c  st.w r0,0x208[r29]
ram:00070860  mov 0xcfe80,r17
ram:00070866  st.w r17,0x210[r29]
ram:0007086a  movea 0x20c,r29,r6
ram:0007086e  mov 0x1,r7
ram:00070870  jarl 0x000b0b1a,lp
ram:00070874  mov 0xd1b0c,r16
ram:0007087a  st.w r16,0x210[r29]
ram:0007087e  st.w r0,0x214[r29]
ram:00070882  mov 0xcfca4,r15
ram:00070888  st.w r15,0x27c[r29]
ram:0007088c  movea 0x1f4,r0,r14
ram:00070890  st.h r14,0x21a[r29]
ram:00070894  st.w r28,0x220[r29]
ram:00070898  st.w r0,0x23c[r29]
ram:0007089c  st.w r0,0x240[r29]
ram:000708a0  st.b r0,0x244[r29]
ram:000708a4  st.w r0,0x248[r29]
ram:000708a8  mov 0xcfe80,r13
ram:000708ae  st.w r13,0x258[r29]
ram:000708b2  movea 0x254,r29,r6
ram:000708b6  mov 0x1,r7
ram:000708b8  jarl 0x000b0b1a,lp
ram:000708bc  mov 0xd1acc,r12
ram:000708c2  st.w r12,0x258[r29]
ram:000708c6  mov 0x2,r11
ram:000708c8  st.w r11,0x25c[r29]
ram:000708cc  mov 0xcfe80,r10
ram:000708d2  st.w r10,0x264[r29]
ram:000708d6  movea 0x260,r29,r6
ram:000708da  mov 0x1,r7
ram:000708dc  jarl 0x000b0b1a,lp
ram:000708e0  mov 0xd1aec,r17
ram:000708e6  st.w r17,0x264[r29]
ram:000708ea  st.w r0,0x268[r29]
ram:000708ee  st.w r0,0x26c[r29]
ram:000708f2  st.w r0,0x270[r29]
ram:000708f6  st.w r0,0x274[r29]
ram:000708fa  st.w r0,0x278[r29]
ram:000708fe  mov 0xd0610,r16
ram:00070904  st.w r16,0x27c[r29]
ram:00070908  mov 0xcfe80,r15
ram:0007090e  st.w r15,0x284[r29]
ram:00070912  movea 0x280,r29,r6
ram:00070916  mov 0x1,r7
ram:00070918  jarl 0x000b0b1a,lp
ram:0007091c  mov 0xcfeb0,r14
ram:00070922  st.w r14,0x284[r29]
ram:00070926  st.h r0,0x288[r29]
ram:0007092a  st.h r0,0x28a[r29]
ram:0007092e  st.w r0,0x28c[r29]
ram:00070932  st.h r0,0x290[r29]
ram:00070936  mov 0xd1c14,r13
ram:0007093c  st.w r13,0x284[r29]
ram:00070940  st.w r0,0x298[r29]
ram:00070944  st.w r0,0x294[r29]
ram:00070948  mov 0xd05f8,r12
ram:0007094e  st.w r12,0x2b8[r29]
ram:00070952  mov 0xcfe80,r11
ram:00070958  st.w r11,0x2a0[r29]
ram:0007095c  movea 0x29c,r29,r6
ram:00070960  mov 0x1,r7
ram:00070962  jarl 0x000b0b1a,lp
ram:00070966  mov 0xcfeb0,r10
ram:0007096c  st.w r10,0x2a0[r29]
ram:00070970  st.h r0,0x2a4[r29]
ram:00070974  st.h r0,0x2a6[r29]
ram:00070978  st.w r0,0x2a8[r29]
ram:0007097c  st.h r0,0x2ac[r29]
ram:00070980  mov 0xd1c5c,r17
ram:00070986  st.w r17,0x2a0[r29]
ram:0007098a  st.w r0,0x2b0[r29]
ram:0007098e  mov 0x1,r16
ram:00070990  st.w r16,0x2b4[r29]
ram:00070994  mov 0x1,r15
ram:00070996  st.b r15,0x2bc[r29]
ram:0007099a  st.w r0,0x2c0[r29]
ram:0007099e  mov 0xd14f8,r14
ram:000709a4  st.w r14,0x27c[r29]
ram:000709a8  st.w r0,0x2c8[r29]
ram:000709ac  st.b r0,0x2c4[r29]
ram:000709b0  st.w r28,0x2cc[r29]
ram:000709b4  mov 0x0,r14
ram:000709b6  LAB_ram_000709b6: mov r14,r12
ram:000709b8  shl 0x2,r12
ram:000709ba  mov r12,r13
ram:000709bc  mov r13,r11
ram:000709be  add r29,r11
ram:000709c0  st.w r0,0x0[r11]
ram:000709c4  add 0x1,r14
ram:000709c6  zxb r14
ram:000709c8  mov r14,r10
ram:000709ca  cmp 0x8,r10
ram:000709cc  bc 0x000709b6
ram:000709ce  movea 0x20,r29,r17
ram:000709d2  st.w r17,0x0[r29]
ram:000709d6  addi 0x4,r29,r16
ram:000709da  movea 0xb4,r29,r15
ram:000709de  st.w r15,0x0[r16]
ram:000709e2  addi 0x8,r29,r14
ram:000709e6  movea 0x140,r29,r13
ram:000709ea  st.w r13,0x0[r14]
ram:000709ee  addi 0xc,r29,r12
ram:000709f2  movea 0x218,r29,r11
ram:000709f6  st.w r11,0x0[r12]
ram:000709fa  LAB_ram_000709fa: mov r29,r11
ram:000709fc  mov r11,r10
ram:000709fe  ld.w 0x8[sp],lp
ram:00070a02  ld.w 0x0[sp],r29
ram:00070a06  ld.w 0x4[sp],r28
ram:00070a0a  add 0xc,sp
ram:00070a0c  jmp [lp]
*/
