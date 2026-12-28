// CBcMenuPage_ctor @ ram:000780c6  (1444 bytes)

/* (BC number) page template 0x30: 4 names, 4 values, "All values" entry */

undefined4 * CBcMenuPage_ctor(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xae8), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CBcResetItemBase_vt;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &CBcMenuPage_vt;
    param_1[0x23] = param_2;
    *(undefined1 *)(param_1 + 0x24) = 0;
    param_1[0x25] = &CBcResetItemBase_vt;
    param_1[0x25] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &CBcResetItemBase_vt;
    param_1[0x29] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    param_1[0x2d] = &CBcResetItemBase_vt;
    param_1[0x2d] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    *(undefined2 *)((int)param_1 + 0xba) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 1;
    param_1[0x2d] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    param_1[0x31] = &CBcResetItemBase_vt;
    param_1[0x31] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    *(undefined2 *)((int)param_1 + 0xca) = 0;
    *(undefined1 *)(param_1 + 0x33) = 1;
    param_1[0x31] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    param_1[0x35] = &CBcResetItemBase_vt;
    param_1[0x35] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    *(undefined2 *)((int)param_1 + 0xda) = 0;
    *(undefined1 *)(param_1 + 0x37) = 1;
    param_1[0x35] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    param_1[0x39] = &CBcResetItemBase_vt;
    param_1[0x39] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined2 *)((int)param_1 + 0xea) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 1;
    param_1[0x39] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    iVar1 = FuBC_get();
    CBcResetAllItem_ctor(param_1 + 0x3d,*(undefined4 *)(param_2 * 4 + iVar1 + 0x74));
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,1);
    CBCFunctionItem_ctor(param_1 + 0x82,uVar2,500,0,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,0);
    CBCFunctionItem_ctor(param_1 + 0xca,uVar2,500,1,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,3);
    CBCFunctionItem_ctor(param_1 + 0x112,uVar2,500,0,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,2);
    CBCFunctionItem_ctor(param_1 + 0x15a,uVar2,500,1,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,1);
    param_1[0x1a2] = &CBcResetItemBase_vt;
    param_1[0x1a2] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    *(undefined1 *)((int)param_1 + 0x68d) = 0;
    *(undefined2 *)((int)param_1 + 0x68e) = 0;
    *(undefined1 *)(param_1 + 0x1a4) = 1;
    param_1[0x1a2] = &CWodTextItem_vt;
    param_1[0x1a2] = &CBcResetNameItem_vt;
    param_1[0x1e6] = uVar2;
    param_1[0x1e7] = 0;
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,0);
    param_1[0x1e8] = &CBcResetItemBase_vt;
    param_1[0x1e8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1e9) = 0;
    *(undefined1 *)((int)param_1 + 0x7a5) = 0;
    *(undefined2 *)((int)param_1 + 0x7a6) = 0;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    param_1[0x1e8] = &CWodTextItem_vt;
    param_1[0x1e8] = &CBcResetNameItem_vt;
    param_1[0x22c] = uVar2;
    param_1[0x22d] = 0;
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,3);
    param_1[0x22e] = &CBcResetItemBase_vt;
    param_1[0x22e] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x22f) = 0;
    *(undefined1 *)((int)param_1 + 0x8bd) = 0;
    *(undefined2 *)((int)param_1 + 0x8be) = 0;
    *(undefined1 *)(param_1 + 0x230) = 1;
    param_1[0x22e] = &CWodTextItem_vt;
    param_1[0x22e] = &CBcResetNameItem_vt;
    param_1[0x272] = uVar2;
    param_1[0x273] = 0;
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,2);
    param_1[0x274] = &CBcResetItemBase_vt;
    param_1[0x274] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x275) = 0;
    *(undefined1 *)((int)param_1 + 0x9d5) = 0;
    *(undefined2 *)((int)param_1 + 0x9d6) = 0;
    *(undefined1 *)(param_1 + 0x276) = 1;
    param_1[0x274] = &CWodTextItem_vt;
    param_1[0x274] = &CBcResetNameItem_vt;
    param_1[0x2b8] = uVar2;
    param_1[0x2b9] = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    CWodItem_SetAttribute(param_1 + 0x25,0);
    CWodItem_SetIcon(param_1 + 0x25,0x60,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    CWodItem_SetAttribute(param_1 + 0x29,0);
    CWodItem_SetTwoBytesA(param_1 + 0x29,4,7);
    *(undefined1 *)(param_1 + 0x2e) = 3;
    CWodItem_SetAttribute(param_1 + 0x2d,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2d,4,0x22);
    *(undefined1 *)(param_1 + 0x32) = 4;
    CWodItem_SetAttribute(param_1 + 0x31,0);
    CWodItem_SetTwoBytesA(param_1 + 0x31,0xc,0x20);
    *(undefined1 *)(param_1 + 0x36) = 5;
    CWodItem_SetIcon(param_1 + 0x35,0x61,1);
    *(undefined1 *)(param_1 + 0x3a) = 6;
    CWodItem_SetIcon(param_1 + 0x39,0x61,0);
    *(undefined1 *)(param_1 + 0x3e) = 7;
    CWodItem_SetAttribute(param_1 + 0x3d,&LAB_ram_00008200);
    *(undefined1 *)(param_1 + 0x83) = 8;
    *(undefined1 *)(param_1 + 0xcb) = 9;
    *(undefined1 *)(param_1 + 0x113) = 10;
    *(undefined1 *)(param_1 + 0x15b) = 0xb;
    *(undefined1 *)(param_1 + 0x1a3) = 0xc;
    *(undefined1 *)(param_1 + 0x1e9) = 0xd;
    *(undefined1 *)(param_1 + 0x22f) = 0xe;
    *(undefined1 *)(param_1 + 0x275) = 0xf;
    CBcMenuPage_SetNames(param_1);
    CWodPage_AddItem(param_1,param_1 + 0x25);
    CWodPage_AddItem(param_1,param_1 + 0x29);
    CWodPage_AddItem(param_1,param_1 + 0x2d);
    CWodPage_AddItem(param_1,param_1 + 0x31);
    CWodPage_AddItem(param_1,param_1 + 0x35);
    CWodPage_AddItem(param_1,param_1 + 0x39);
    CWodPage_AddItem(param_1,param_1 + 0x3d);
    CWodPage_AddItem(param_1,param_1 + 0x82);
    CWodPage_AddItem(param_1,param_1 + 0xca);
    CWodPage_AddItem(param_1,param_1 + 0x112);
    CWodPage_AddItem(param_1,param_1 + 0x15a);
    CWodPage_AddItem(param_1,param_1 + 0x1a2);
    CWodPage_AddItem(param_1,param_1 + 0x1e8);
    CWodPage_AddItem(param_1,param_1 + 0x22e);
    CWodPage_AddItem(param_1,param_1 + 0x274);
    *(undefined1 *)(param_1 + 3) = 0x30;
    CWodPage_SetCursor(param_1,7);
    CWodPage_SetSize(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000780c6  addi -0x14,sp,sp
ram:000780ca  st.w lp,0x10[sp]
ram:000780ce  st.w r28,0xc[sp]
ram:000780d2  st.w r29,0x8[sp]
ram:000780d6  mov r6,r29
ram:000780d8  mov r7,r28
ram:000780da  cmp r0,r29
ram:000780dc  bne 0x000780f2
ram:000780de  movea 0xae8,r0,r6
ram:000780e2  jarl 0x000b0a9c,lp
ram:000780e6  mov r10,r11
ram:000780e8  mov r11,r29
ram:000780ea  cmp r0,r29
ram:000780ec  bne 0x000780f2
ram:000780ee  jr 0x00078654
ram:000780f2  LAB_ram_000780f2: mov 0xd16b0,r17
ram:000780f8  st.w r17,0x0[r29]
ram:000780fc  mov 0xd5688,r16
ram:00078102  st.w r16,0x0[r29]
ram:00078106  st.w r0,0x4[r29]
ram:0007810a  st.b r0,0x8[r29]
ram:0007810e  mov 0x1,r15
ram:00078110  st.b r15,0x9[r29]
ram:00078114  st.b r0,0xa[r29]
ram:00078118  st.b r0,0xb[r29]
ram:0007811c  st.b r0,0xc[r29]
ram:00078120  st.b r0,0xd[r29]
ram:00078124  st.b r0,0xe[r29]
ram:00078128  st.h r0,0x10[r29]
ram:0007812c  mov 0xd171c,r14
ram:00078132  st.w r14,0x0[r29]
ram:00078136  st.w r28,0x8c[r29]
ram:0007813a  st.b r0,0x90[r29]
ram:0007813e  mov 0xd16b0,r13
ram:00078144  st.w r13,0x94[r29]
ram:00078148  mov 0xd5440,r12
ram:0007814e  st.w r12,0x94[r29]
ram:00078152  st.b r0,0x98[r29]
ram:00078156  st.b r0,0x99[r29]
ram:0007815a  st.h r0,0x9a[r29]
ram:0007815e  mov 0x1,r11
ram:00078160  st.b r11,0x9c[r29]
ram:00078164  mov 0xd5480,r10
ram:0007816a  st.w r10,0x94[r29]
ram:0007816e  st.b r0,0xa0[r29]
ram:00078172  movea 0xa0,r29,r16
ram:00078176  addi 0x1,r16,r17
ram:0007817a  st.b r0,0x0[r17]
ram:0007817e  mov 0xd16b0,r15
ram:00078184  st.w r15,0xa4[r29]
ram:00078188  mov 0xd5440,r14
ram:0007818e  st.w r14,0xa4[r29]
ram:00078192  st.b r0,0xa8[r29]
ram:00078196  st.b r0,0xa9[r29]
ram:0007819a  st.h r0,0xaa[r29]
ram:0007819e  mov 0x1,r13
ram:000781a0  st.b r13,0xac[r29]
ram:000781a4  mov 0xd5480,r12
ram:000781aa  st.w r12,0xa4[r29]
ram:000781ae  st.b r0,0xb0[r29]
ram:000781b2  movea 0xb0,r29,r10
ram:000781b6  addi 0x1,r10,r11
ram:000781ba  st.b r0,0x0[r11]
ram:000781be  mov 0xd16b0,r17
ram:000781c4  st.w r17,0xb4[r29]
ram:000781c8  mov 0xd5440,r16
ram:000781ce  st.w r16,0xb4[r29]
ram:000781d2  st.b r0,0xb8[r29]
ram:000781d6  st.b r0,0xb9[r29]
ram:000781da  st.h r0,0xba[r29]
ram:000781de  mov 0x1,r15
ram:000781e0  st.b r15,0xbc[r29]
ram:000781e4  mov 0xd5480,r14
ram:000781ea  st.w r14,0xb4[r29]
ram:000781ee  st.b r0,0xc0[r29]
ram:000781f2  movea 0xc0,r29,r12
ram:000781f6  addi 0x1,r12,r13
ram:000781fa  st.b r0,0x0[r13]
ram:000781fe  mov 0xd16b0,r11
ram:00078204  st.w r11,0xc4[r29]
ram:00078208  mov 0xd5440,r10
ram:0007820e  st.w r10,0xc4[r29]
ram:00078212  st.b r0,0xc8[r29]
ram:00078216  st.b r0,0xc9[r29]
ram:0007821a  st.h r0,0xca[r29]
ram:0007821e  mov 0x1,r17
ram:00078220  st.b r17,0xcc[r29]
ram:00078224  mov 0xd5480,r16
ram:0007822a  st.w r16,0xc4[r29]
ram:0007822e  st.b r0,0xd0[r29]
ram:00078232  movea 0xd0,r29,r14
ram:00078236  addi 0x1,r14,r15
ram:0007823a  st.b r0,0x0[r15]
ram:0007823e  mov 0xd16b0,r13
ram:00078244  st.w r13,0xd4[r29]
ram:00078248  mov 0xd5440,r12
ram:0007824e  st.w r12,0xd4[r29]
ram:00078252  st.b r0,0xd8[r29]
ram:00078256  st.b r0,0xd9[r29]
ram:0007825a  st.h r0,0xda[r29]
ram:0007825e  mov 0x1,r11
ram:00078260  st.b r11,0xdc[r29]
ram:00078264  mov 0xd5480,r10
ram:0007826a  st.w r10,0xd4[r29]
ram:0007826e  st.b r0,0xe0[r29]
ram:00078272  movea 0xe0,r29,r16
ram:00078276  addi 0x1,r16,r17
ram:0007827a  st.b r0,0x0[r17]
ram:0007827e  mov 0xd16b0,r15
ram:00078284  st.w r15,0xe4[r29]
ram:00078288  mov 0xd5440,r14
ram:0007828e  st.w r14,0xe4[r29]
ram:00078292  st.b r0,0xe8[r29]
ram:00078296  st.b r0,0xe9[r29]
ram:0007829a  st.h r0,0xea[r29]
ram:0007829e  mov 0x1,r13
ram:000782a0  st.b r13,0xec[r29]
ram:000782a4  mov 0xd5480,r12
ram:000782aa  st.w r12,0xe4[r29]
ram:000782ae  st.b r0,0xf0[r29]
ram:000782b2  movea 0xf0,r29,r10
ram:000782b6  addi 0x1,r10,r11
ram:000782ba  st.b r0,0x0[r11]
ram:000782be  jarl 0x00071dc2,lp
ram:000782c2  movea 0xf4,r29,r6
ram:000782c6  mov r28,r16
ram:000782c8  shl 0x2,r16
ram:000782ca  mov r16,r17
ram:000782cc  movea 0x74,r10,r14
ram:000782d0  mov r17,r15
ram:000782d2  add r14,r15
ram:000782d4  ld.w 0x0[r15],r7
ram:000782d8  jarl 0x00079592,lp
ram:000782dc  jarl 0x00071dc2,lp
ram:000782e0  mov r10,r6
ram:000782e2  mov r28,r7
ram:000782e4  mov 0x1,r8
ram:000782e6  jarl 0x000733d6,lp
ram:000782ea  movea 0x208,r29,r6
ram:000782ee  mov r10,r7
ram:000782f0  mov 0x1,r13
ram:000782f2  st.w r13,0x0[sp]
ram:000782f6  st.w r0,0x4[sp]
ram:000782fa  movea 0x1f4,r0,r8
ram:000782fe  mov 0x0,r9
ram:00078300  jarl 0x00079222,lp
ram:00078304  jarl 0x00071dc2,lp
ram:00078308  mov r10,r6
ram:0007830a  mov r28,r7
ram:0007830c  mov 0x0,r8
ram:0007830e  jarl 0x000733d6,lp
ram:00078312  movea 0x328,r29,r6
ram:00078316  mov r10,r7
ram:00078318  mov 0x1,r12
ram:0007831a  st.w r12,0x0[sp]
ram:0007831e  st.w r0,0x4[sp]
ram:00078322  movea 0x1f4,r0,r8
ram:00078326  mov 0x1,r9
ram:00078328  jarl 0x00079222,lp
ram:0007832c  jarl 0x00071dc2,lp
ram:00078330  mov r10,r6
ram:00078332  mov r28,r7
ram:00078334  mov 0x3,r8
ram:00078336  jarl 0x000733d6,lp
ram:0007833a  movea 0x448,r29,r6
ram:0007833e  mov r10,r7
ram:00078340  mov 0x1,r11
ram:00078342  st.w r11,0x0[sp]
ram:00078346  st.w r0,0x4[sp]
ram:0007834a  movea 0x1f4,r0,r8
ram:0007834e  mov 0x0,r9
ram:00078350  jarl 0x00079222,lp
ram:00078354  jarl 0x00071dc2,lp
ram:00078358  mov r10,r6
ram:0007835a  mov r28,r7
ram:0007835c  mov 0x2,r8
ram:0007835e  jarl 0x000733d6,lp
ram:00078362  movea 0x568,r29,r6
ram:00078366  mov r10,r7
ram:00078368  mov 0x1,r10
ram:0007836a  st.w r10,0x0[sp]
ram:0007836e  st.w r0,0x4[sp]
ram:00078372  movea 0x1f4,r0,r8
ram:00078376  mov 0x1,r9
ram:00078378  jarl 0x00079222,lp
ram:0007837c  jarl 0x00071dc2,lp
ram:00078380  mov r10,r6
ram:00078382  mov r28,r7
ram:00078384  mov 0x1,r8
ram:00078386  jarl 0x000733d6,lp
ram:0007838a  mov 0xd16b0,r17
ram:00078390  st.w r17,0x688[r29]
ram:00078394  mov 0xd5440,r16
ram:0007839a  st.w r16,0x688[r29]
ram:0007839e  st.b r0,0x68c[r29]
ram:000783a2  st.b r0,0x68d[r29]
ram:000783a6  st.h r0,0x68e[r29]
ram:000783aa  mov 0x1,r15
ram:000783ac  st.b r15,0x690[r29]
ram:000783b0  mov 0xd5540,r14
ram:000783b6  st.w r14,0x688[r29]
ram:000783ba  mov 0xd18b4,r13
ram:000783c0  st.w r13,0x688[r29]
ram:000783c4  st.w r10,0x798[r29]
ram:000783c8  st.w r0,0x79c[r29]
ram:000783cc  jarl 0x00071dc2,lp
ram:000783d0  mov r10,r6
ram:000783d2  mov r28,r7
ram:000783d4  mov 0x0,r8
ram:000783d6  jarl 0x000733d6,lp
ram:000783da  mov r10,r13
ram:000783dc  mov 0xd16b0,r12
ram:000783e2  st.w r12,0x7a0[r29]
ram:000783e6  mov 0xd5440,r11
ram:000783ec  st.w r11,0x7a0[r29]
ram:000783f0  st.b r0,0x7a4[r29]
ram:000783f4  st.b r0,0x7a5[r29]
ram:000783f8  st.h r0,0x7a6[r29]
ram:000783fc  mov 0x1,r10
ram:000783fe  st.b r10,0x7a8[r29]
ram:00078402  mov 0xd5540,r17
ram:00078408  st.w r17,0x7a0[r29]
ram:0007840c  mov 0xd18b4,r16
ram:00078412  st.w r16,0x7a0[r29]
ram:00078416  st.w r13,0x8b0[r29]
ram:0007841a  st.w r0,0x8b4[r29]
ram:0007841e  jarl 0x00071dc2,lp
ram:00078422  mov r10,r6
ram:00078424  mov r28,r7
ram:00078426  mov 0x3,r8
ram:00078428  jarl 0x000733d6,lp
ram:0007842c  mov 0xd16b0,r15
ram:00078432  st.w r15,0x8b8[r29]
ram:00078436  mov 0xd5440,r14
ram:0007843c  st.w r14,0x8b8[r29]
ram:00078440  st.b r0,0x8bc[r29]
ram:00078444  st.b r0,0x8bd[r29]
ram:00078448  st.h r0,0x8be[r29]
ram:0007844c  mov 0x1,r13
ram:0007844e  st.b r13,0x8c0[r29]
ram:00078452  mov 0xd5540,r12
ram:00078458  st.w r12,0x8b8[r29]
ram:0007845c  mov 0xd18b4,r11
ram:00078462  st.w r11,0x8b8[r29]
ram:00078466  st.w r10,0x9c8[r29]
ram:0007846a  st.w r0,0x9cc[r29]
ram:0007846e  jarl 0x00071dc2,lp
ram:00078472  mov r10,r6
ram:00078474  mov r28,r7
ram:00078476  mov 0x2,r8
ram:00078478  jarl 0x000733d6,lp
ram:0007847c  mov r10,r11
ram:0007847e  mov 0xd16b0,r10
ram:00078484  st.w r10,0x9d0[r29]
ram:00078488  mov 0xd5440,r17
ram:0007848e  st.w r17,0x9d0[r29]
ram:00078492  st.b r0,0x9d4[r29]
ram:00078496  st.b r0,0x9d5[r29]
ram:0007849a  st.h r0,0x9d6[r29]
ram:0007849e  mov 0x1,r16
ram:000784a0  st.b r16,0x9d8[r29]
ram:000784a4  mov 0xd5540,r15
ram:000784aa  st.w r15,0x9d0[r29]
ram:000784ae  mov 0xd18b4,r14
ram:000784b4  st.w r14,0x9d0[r29]
ram:000784b8  st.w r11,0xae0[r29]
ram:000784bc  st.w r0,0xae4[r29]
ram:000784c0  mov 0x1,r13
ram:000784c2  st.b r13,0x98[r29]
ram:000784c6  movea 0x94,r29,r6
ram:000784ca  mov 0x0,r7
ram:000784cc  jarl 0x0008a598,lp
ram:000784d0  movea 0x94,r29,r6
ram:000784d4  movea 0x60,r0,r7
ram:000784d8  mov 0x0,r8
ram:000784da  jarl 0x0008a712,lp
ram:000784de  mov 0x2,r12
ram:000784e0  st.b r12,0xa8[r29]
ram:000784e4  movea 0xa4,r29,r6
ram:000784e8  mov 0x0,r7
ram:000784ea  jarl 0x0008a598,lp
ram:000784ee  movea 0xa4,r29,r6
ram:000784f2  mov 0x4,r7
ram:000784f4  mov 0x7,r8
ram:000784f6  jarl 0x0008a6f0,lp
ram:000784fa  mov 0x3,r11
ram:000784fc  st.b r11,0xb8[r29]
ram:00078500  movea 0xb4,r29,r6
ram:00078504  mov 0x0,r7
ram:00078506  jarl 0x0008a598,lp
ram:0007850a  movea 0xb4,r29,r6
ram:0007850e  mov 0x4,r7
ram:00078510  movea 0x22,r0,r8
ram:00078514  jarl 0x0008a6f0,lp
ram:00078518  mov 0x4,r10
ram:0007851a  st.b r10,0xc8[r29]
ram:0007851e  movea 0xc4,r29,r6
ram:00078522  mov 0x0,r7
ram:00078524  jarl 0x0008a598,lp
ram:00078528  movea 0xc4,r29,r6
ram:0007852c  mov 0xc,r7
ram:0007852e  movea 0x20,r0,r8
ram:00078532  jarl 0x0008a6f0,lp
ram:00078536  mov 0x5,r17
ram:00078538  st.b r17,0xd8[r29]
ram:0007853c  movea 0xd4,r29,r6
ram:00078540  movea 0x61,r0,r7
ram:00078544  mov 0x1,r8
ram:00078546  jarl 0x0008a712,lp
ram:0007854a  mov 0x6,r16
ram:0007854c  st.b r16,0xe8[r29]
ram:00078550  movea 0xe4,r29,r6
ram:00078554  movea 0x61,r0,r7
ram:00078558  mov 0x0,r8
ram:0007855a  jarl 0x0008a712,lp
ram:0007855e  mov 0x7,r15
ram:00078560  st.b r15,0xf8[r29]
ram:00078564  movea 0xf4,r29,r6
ram:00078568  ori 0x8200,r0,r7
ram:0007856c  jarl 0x0008a598,lp
ram:00078570  mov 0x8,r14
ram:00078572  st.b r14,0x20c[r29]
ram:00078576  mov 0x9,r13
ram:00078578  st.b r13,0x32c[r29]
ram:0007857c  mov 0xa,r12
ram:0007857e  st.b r12,0x44c[r29]
ram:00078582  mov 0xb,r11
ram:00078584  st.b r11,0x56c[r29]
ram:00078588  mov 0xc,r10
ram:0007858a  st.b r10,0x68c[r29]
ram:0007858e  mov 0xd,r17
ram:00078590  st.b r17,0x7a4[r29]
ram:00078594  mov 0xe,r16
ram:00078596  st.b r16,0x8bc[r29]
ram:0007859a  mov 0xf,r15
ram:0007859c  st.b r15,0x9d4[r29]
ram:000785a0  mov r29,r6
ram:000785a2  jarl 0x00078846,lp
ram:000785a6  mov r29,r6
ram:000785a8  movea 0x94,r29,r7
ram:000785ac  jarl 0x0008d89a,lp
ram:000785b0  mov r29,r6
ram:000785b2  movea 0xa4,r29,r7
ram:000785b6  jarl 0x0008d89a,lp
ram:000785ba  mov r29,r6
ram:000785bc  movea 0xb4,r29,r7
ram:000785c0  jarl 0x0008d89a,lp
ram:000785c4  mov r29,r6
ram:000785c6  movea 0xc4,r29,r7
ram:000785ca  jarl 0x0008d89a,lp
ram:000785ce  mov r29,r6
ram:000785d0  movea 0xd4,r29,r7
ram:000785d4  jarl 0x0008d89a,lp
ram:000785d8  mov r29,r6
ram:000785da  movea 0xe4,r29,r7
ram:000785de  jarl 0x0008d89a,lp
ram:000785e2  mov r29,r6
ram:000785e4  movea 0xf4,r29,r7
ram:000785e8  jarl 0x0008d89a,lp
ram:000785ec  mov r29,r6
ram:000785ee  movea 0x208,r29,r7
ram:000785f2  jarl 0x0008d89a,lp
ram:000785f6  mov r29,r6
ram:000785f8  movea 0x328,r29,r7
ram:000785fc  jarl 0x0008d89a,lp
ram:00078600  mov r29,r6
ram:00078602  movea 0x448,r29,r7
ram:00078606  jarl 0x0008d89a,lp
ram:0007860a  mov r29,r6
ram:0007860c  movea 0x568,r29,r7
ram:00078610  jarl 0x0008d89a,lp
ram:00078614  mov r29,r6
ram:00078616  movea 0x688,r29,r7
ram:0007861a  jarl 0x0008d89a,lp
ram:0007861e  mov r29,r6
ram:00078620  movea 0x7a0,r29,r7
ram:00078624  jarl 0x0008d89a,lp
ram:00078628  mov r29,r6
ram:0007862a  movea 0x8b8,r29,r7
ram:0007862e  jarl 0x0008d89a,lp
ram:00078632  mov r29,r6
ram:00078634  movea 0x9d0,r29,r7
ram:00078638  jarl 0x0008d89a,lp
ram:0007863c  movea 0x30,r0,r14
ram:00078640  st.b r14,0xc[r29]
ram:00078644  mov r29,r6
ram:00078646  mov 0x7,r7
ram:00078648  jarl 0x0008daae,lp
ram:0007864c  mov r29,r6
ram:0007864e  mov 0x0,r7
ram:00078650  jarl 0x0008da96,lp
ram:00078654  LAB_ram_00078654: mov r29,r11
ram:00078656  mov r11,r10
ram:00078658  ld.w 0x10[sp],lp
ram:0007865c  ld.w 0x8[sp],r29
ram:00078660  ld.w 0xc[sp],r28
ram:00078664  addi 0x14,sp,sp
ram:00078668  jmp [lp]
*/
