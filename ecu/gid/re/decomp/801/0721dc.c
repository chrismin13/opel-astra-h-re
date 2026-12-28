// FUN_ram_000721dc @ ram:000721dc  (568 bytes)

int FUN_ram_000721dc(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x108), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &DAT_ram_000d43e0;
    *(undefined2 *)(param_1 + 2) = param_2;
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d6208;
    *(undefined4 *)(param_1 + 0x44) = 4;
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d6228;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d4d4c;
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x68,1);
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d45ec;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0x72) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined2 *)(param_1 + 0x78) = 0;
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d6350;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0xa0) = &DAT_ram_000d4d34;
    *(undefined **)(param_1 + 0x88) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x84,1);
    *(undefined **)(param_1 + 0x88) = &DAT_ram_000d45ec;
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined2 *)(param_1 + 0x8e) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined2 *)(param_1 + 0x94) = 0;
    *(undefined **)(param_1 + 0x88) = &DAT_ram_000d6398;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 1;
    *(undefined1 *)(param_1 + 0xa4) = 1;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d51cc;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined **)(param_1 + 0xb4) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0xb0,1);
    *(undefined **)(param_1 + 0xb4) = &DAT_ram_000d45ec;
    *(undefined2 *)(param_1 + 0xb8) = 0;
    *(undefined2 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined2 *)(param_1 + 0xc0) = 0;
    *(undefined **)(param_1 + 0xb4) = &DAT_ram_000d6308;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined **)(param_1 + 0xcc) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 200,1);
    *(undefined **)(param_1 + 0xcc) = &DAT_ram_000d6248;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xf4) = 1;
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0xf8,1);
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_000d6268;
    *(undefined **)(param_1 + 0x104) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x100,1);
    *(undefined **)(param_1 + 0x104) = &DAT_ram_000d6288;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = 0;
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000721dc  add -0xc,sp
ram:000721de  st.w lp,0x8[sp]
ram:000721e2  st.w r28,0x4[sp]
ram:000721e6  st.w r29,0x0[sp]
ram:000721ea  mov r6,r29
ram:000721ec  mov r7,r28
ram:000721ee  zxh r28
ram:000721f0  cmp r0,r29
ram:000721f2  bne 0x00072208
ram:000721f4  movea 0x108,r0,r6
ram:000721f8  jarl 0x000b6166,lp
ram:000721fc  mov r10,r11
ram:000721fe  mov r11,r29
ram:00072200  cmp r0,r29
ram:00072202  bne 0x00072208
ram:00072204  jr 0x00072400
ram:00072208  LAB_ram_00072208: mov 0xd43e0,r17
ram:0007220e  st.w r17,0x64[r29]
ram:00072212  st.h r28,0x2[r29]
ram:00072216  mov 0x2,r16
ram:00072218  st.w r16,0x8[r29]
ram:0007221c  st.w r0,0x24[r29]
ram:00072220  st.w r0,0x28[r29]
ram:00072224  st.b r0,0x2c[r29]
ram:00072228  st.w r0,0x30[r29]
ram:0007222c  mov 0xd45bc,r15
ram:00072232  st.w r15,0x40[r29]
ram:00072236  movea 0x3c,r29,r6
ram:0007223a  mov 0x1,r7
ram:0007223c  jarl 0x000b61e4,lp
ram:00072240  mov 0xd6208,r14
ram:00072246  st.w r14,0x40[r29]
ram:0007224a  mov 0x4,r13
ram:0007224c  st.w r13,0x44[r29]
ram:00072250  mov 0xd45bc,r12
ram:00072256  st.w r12,0x4c[r29]
ram:0007225a  movea 0x48,r29,r6
ram:0007225e  mov 0x1,r7
ram:00072260  jarl 0x000b61e4,lp
ram:00072264  mov 0xd6228,r11
ram:0007226a  st.w r11,0x4c[r29]
ram:0007226e  st.w r0,0x50[r29]
ram:00072272  st.w r0,0x54[r29]
ram:00072276  st.w r0,0x58[r29]
ram:0007227a  st.w r0,0x5c[r29]
ram:0007227e  st.w r0,0x60[r29]
ram:00072282  mov 0xd4d4c,r10
ram:00072288  st.w r10,0x64[r29]
ram:0007228c  mov 0xd45bc,r17
ram:00072292  st.w r17,0x6c[r29]
ram:00072296  movea 0x68,r29,r6
ram:0007229a  mov 0x1,r7
ram:0007229c  jarl 0x000b61e4,lp
ram:000722a0  mov 0xd45ec,r16
ram:000722a6  st.w r16,0x6c[r29]
ram:000722aa  st.h r0,0x70[r29]
ram:000722ae  st.h r0,0x72[r29]
ram:000722b2  st.w r0,0x74[r29]
ram:000722b6  st.h r0,0x78[r29]
ram:000722ba  mov 0xd6350,r15
ram:000722c0  st.w r15,0x6c[r29]
ram:000722c4  st.w r0,0x80[r29]
ram:000722c8  st.w r0,0x7c[r29]
ram:000722cc  mov 0xd4d34,r14
ram:000722d2  st.w r14,0xa0[r29]
ram:000722d6  mov 0xd45bc,r13
ram:000722dc  st.w r13,0x88[r29]
ram:000722e0  movea 0x84,r29,r6
ram:000722e4  mov 0x1,r7
ram:000722e6  jarl 0x000b61e4,lp
ram:000722ea  mov 0xd45ec,r12
ram:000722f0  st.w r12,0x88[r29]
ram:000722f4  st.h r0,0x8c[r29]
ram:000722f8  st.h r0,0x8e[r29]
ram:000722fc  st.w r0,0x90[r29]
ram:00072300  st.h r0,0x94[r29]
ram:00072304  mov 0xd6398,r11
ram:0007230a  st.w r11,0x88[r29]
ram:0007230e  st.w r0,0x98[r29]
ram:00072312  mov 0x1,r10
ram:00072314  st.w r10,0x9c[r29]
ram:00072318  mov 0x1,r17
ram:0007231a  st.b r17,0xa4[r29]
ram:0007231e  st.w r0,0xa8[r29]
ram:00072322  mov 0xd51cc,r16
ram:00072328  st.w r16,0x64[r29]
ram:0007232c  st.w r0,0xac[r29]
ram:00072330  mov 0xd45bc,r15
ram:00072336  st.w r15,0xb4[r29]
ram:0007233a  movea 0xb0,r29,r6
ram:0007233e  mov 0x1,r7
ram:00072340  jarl 0x000b61e4,lp
ram:00072344  mov 0xd45ec,r14
ram:0007234a  st.w r14,0xb4[r29]
ram:0007234e  st.h r0,0xb8[r29]
ram:00072352  st.h r0,0xba[r29]
ram:00072356  st.w r0,0xbc[r29]
ram:0007235a  st.h r0,0xc0[r29]
ram:0007235e  mov 0xd6308,r13
ram:00072364  st.w r13,0xb4[r29]
ram:00072368  st.w r0,0xc4[r29]
ram:0007236c  mov 0xd45bc,r12
ram:00072372  st.w r12,0xcc[r29]
ram:00072376  movea 0xc8,r29,r6
ram:0007237a  mov 0x1,r7
ram:0007237c  jarl 0x000b61e4,lp
ram:00072380  mov 0xd6248,r11
ram:00072386  st.w r11,0xcc[r29]
ram:0007238a  st.w r0,0xd0[r29]
ram:0007238e  mov 0x1,r10
ram:00072390  st.b r10,0xf4[r29]
ram:00072394  mov 0xd45bc,r17
ram:0007239a  st.w r17,0xfc[r29]
ram:0007239e  movea 0xf8,r29,r6
ram:000723a2  mov 0x1,r7
ram:000723a4  jarl 0x000b61e4,lp
ram:000723a8  mov 0xd6268,r16
ram:000723ae  st.w r16,0xfc[r29]
ram:000723b2  mov 0xd45bc,r15
ram:000723b8  st.w r15,0x104[r29]
ram:000723bc  movea 0x100,r29,r6
ram:000723c0  mov 0x1,r7
ram:000723c2  jarl 0x000b61e4,lp
ram:000723c6  mov 0xd6288,r14
ram:000723cc  st.w r14,0x104[r29]
ram:000723d0  mov 0x0,r9
ram:000723d2  LAB_ram_000723d2: mov r9,r12
ram:000723d4  shl 0x3,r12
ram:000723d6  mov r12,r13
ram:000723d8  movea 0xd4,r29,r10
ram:000723dc  mov r13,r11
ram:000723de  add r10,r11
ram:000723e0  st.w r0,0x4[r11]
ram:000723e4  mov r9,r16
ram:000723e6  shl 0x3,r16
ram:000723e8  mov r16,r17
ram:000723ea  movea 0xd4,r29,r14
ram:000723ee  mov r17,r15
ram:000723f0  add r14,r15
ram:000723f2  st.w r0,0x0[r15]
ram:000723f6  add 0x1,r9
ram:000723f8  zxb r9
ram:000723fa  mov r9,r13
ram:000723fc  cmp 0x4,r13
ram:000723fe  bc 0x000723d2
ram:00072400  LAB_ram_00072400: mov r29,r11
ram:00072402  mov r11,r10
ram:00072404  ld.w 0x8[sp],lp
ram:00072408  ld.w 0x0[sp],r29
ram:0007240c  ld.w 0x4[sp],r28
ram:00072410  add 0xc,sp
ram:00072412  jmp [lp]
*/
