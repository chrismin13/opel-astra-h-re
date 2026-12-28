// FUN_ram_00072120 @ ram:00072120  (568 bytes)

int FUN_ram_00072120(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x108), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &DAT_ram_000d32d8;
    *(undefined2 *)(param_1 + 2) = param_2;
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d50cc;
    *(undefined4 *)(param_1 + 0x44) = 4;
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d50ec;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d3c10;
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x68,1);
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d34e4;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0x72) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined2 *)(param_1 + 0x78) = 0;
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d5214;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0xa0) = &DAT_ram_000d3bf8;
    *(undefined **)(param_1 + 0x88) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x84,1);
    *(undefined **)(param_1 + 0x88) = &DAT_ram_000d34e4;
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined2 *)(param_1 + 0x8e) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined2 *)(param_1 + 0x94) = 0;
    *(undefined **)(param_1 + 0x88) = &DAT_ram_000d525c;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 1;
    *(undefined1 *)(param_1 + 0xa4) = 1;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d4090;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined **)(param_1 + 0xb4) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0xb0,1);
    *(undefined **)(param_1 + 0xb4) = &DAT_ram_000d34e4;
    *(undefined2 *)(param_1 + 0xb8) = 0;
    *(undefined2 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined2 *)(param_1 + 0xc0) = 0;
    *(undefined **)(param_1 + 0xb4) = &DAT_ram_000d51cc;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined **)(param_1 + 0xcc) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 200,1);
    *(undefined **)(param_1 + 0xcc) = &DAT_ram_000d510c;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xf4) = 1;
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0xf8,1);
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_000d512c;
    *(undefined **)(param_1 + 0x104) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x100,1);
    *(undefined **)(param_1 + 0x104) = &DAT_ram_000d514c;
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
ram:00072120  add -0xc,sp
ram:00072122  st.w lp,0x8[sp]
ram:00072126  st.w r28,0x4[sp]
ram:0007212a  st.w r29,0x0[sp]
ram:0007212e  mov r6,r29
ram:00072130  mov r7,r28
ram:00072132  zxh r28
ram:00072134  cmp r0,r29
ram:00072136  bne 0x0007214c
ram:00072138  movea 0x108,r0,r6
ram:0007213c  jarl 0x000b52a6,lp
ram:00072140  mov r10,r11
ram:00072142  mov r11,r29
ram:00072144  cmp r0,r29
ram:00072146  bne 0x0007214c
ram:00072148  jr 0x00072344
ram:0007214c  LAB_ram_0007214c: mov 0xd32d8,r17
ram:00072152  st.w r17,0x64[r29]
ram:00072156  st.h r28,0x2[r29]
ram:0007215a  mov 0x2,r16
ram:0007215c  st.w r16,0x8[r29]
ram:00072160  st.w r0,0x24[r29]
ram:00072164  st.w r0,0x28[r29]
ram:00072168  st.b r0,0x2c[r29]
ram:0007216c  st.w r0,0x30[r29]
ram:00072170  mov 0xd34b4,r15
ram:00072176  st.w r15,0x40[r29]
ram:0007217a  movea 0x3c,r29,r6
ram:0007217e  mov 0x1,r7
ram:00072180  jarl 0x000b5324,lp
ram:00072184  mov 0xd50cc,r14
ram:0007218a  st.w r14,0x40[r29]
ram:0007218e  mov 0x4,r13
ram:00072190  st.w r13,0x44[r29]
ram:00072194  mov 0xd34b4,r12
ram:0007219a  st.w r12,0x4c[r29]
ram:0007219e  movea 0x48,r29,r6
ram:000721a2  mov 0x1,r7
ram:000721a4  jarl 0x000b5324,lp
ram:000721a8  mov 0xd50ec,r11
ram:000721ae  st.w r11,0x4c[r29]
ram:000721b2  st.w r0,0x50[r29]
ram:000721b6  st.w r0,0x54[r29]
ram:000721ba  st.w r0,0x58[r29]
ram:000721be  st.w r0,0x5c[r29]
ram:000721c2  st.w r0,0x60[r29]
ram:000721c6  mov 0xd3c10,r10
ram:000721cc  st.w r10,0x64[r29]
ram:000721d0  mov 0xd34b4,r17
ram:000721d6  st.w r17,0x6c[r29]
ram:000721da  movea 0x68,r29,r6
ram:000721de  mov 0x1,r7
ram:000721e0  jarl 0x000b5324,lp
ram:000721e4  mov 0xd34e4,r16
ram:000721ea  st.w r16,0x6c[r29]
ram:000721ee  st.h r0,0x70[r29]
ram:000721f2  st.h r0,0x72[r29]
ram:000721f6  st.w r0,0x74[r29]
ram:000721fa  st.h r0,0x78[r29]
ram:000721fe  mov 0xd5214,r15
ram:00072204  st.w r15,0x6c[r29]
ram:00072208  st.w r0,0x80[r29]
ram:0007220c  st.w r0,0x7c[r29]
ram:00072210  mov 0xd3bf8,r14
ram:00072216  st.w r14,0xa0[r29]
ram:0007221a  mov 0xd34b4,r13
ram:00072220  st.w r13,0x88[r29]
ram:00072224  movea 0x84,r29,r6
ram:00072228  mov 0x1,r7
ram:0007222a  jarl 0x000b5324,lp
ram:0007222e  mov 0xd34e4,r12
ram:00072234  st.w r12,0x88[r29]
ram:00072238  st.h r0,0x8c[r29]
ram:0007223c  st.h r0,0x8e[r29]
ram:00072240  st.w r0,0x90[r29]
ram:00072244  st.h r0,0x94[r29]
ram:00072248  mov 0xd525c,r11
ram:0007224e  st.w r11,0x88[r29]
ram:00072252  st.w r0,0x98[r29]
ram:00072256  mov 0x1,r10
ram:00072258  st.w r10,0x9c[r29]
ram:0007225c  mov 0x1,r17
ram:0007225e  st.b r17,0xa4[r29]
ram:00072262  st.w r0,0xa8[r29]
ram:00072266  mov 0xd4090,r16
ram:0007226c  st.w r16,0x64[r29]
ram:00072270  st.w r0,0xac[r29]
ram:00072274  mov 0xd34b4,r15
ram:0007227a  st.w r15,0xb4[r29]
ram:0007227e  movea 0xb0,r29,r6
ram:00072282  mov 0x1,r7
ram:00072284  jarl 0x000b5324,lp
ram:00072288  mov 0xd34e4,r14
ram:0007228e  st.w r14,0xb4[r29]
ram:00072292  st.h r0,0xb8[r29]
ram:00072296  st.h r0,0xba[r29]
ram:0007229a  st.w r0,0xbc[r29]
ram:0007229e  st.h r0,0xc0[r29]
ram:000722a2  mov 0xd51cc,r13
ram:000722a8  st.w r13,0xb4[r29]
ram:000722ac  st.w r0,0xc4[r29]
ram:000722b0  mov 0xd34b4,r12
ram:000722b6  st.w r12,0xcc[r29]
ram:000722ba  movea 0xc8,r29,r6
ram:000722be  mov 0x1,r7
ram:000722c0  jarl 0x000b5324,lp
ram:000722c4  mov 0xd510c,r11
ram:000722ca  st.w r11,0xcc[r29]
ram:000722ce  st.w r0,0xd0[r29]
ram:000722d2  mov 0x1,r10
ram:000722d4  st.b r10,0xf4[r29]
ram:000722d8  mov 0xd34b4,r17
ram:000722de  st.w r17,0xfc[r29]
ram:000722e2  movea 0xf8,r29,r6
ram:000722e6  mov 0x1,r7
ram:000722e8  jarl 0x000b5324,lp
ram:000722ec  mov 0xd512c,r16
ram:000722f2  st.w r16,0xfc[r29]
ram:000722f6  mov 0xd34b4,r15
ram:000722fc  st.w r15,0x104[r29]
ram:00072300  movea 0x100,r29,r6
ram:00072304  mov 0x1,r7
ram:00072306  jarl 0x000b5324,lp
ram:0007230a  mov 0xd514c,r14
ram:00072310  st.w r14,0x104[r29]
ram:00072314  mov 0x0,r9
ram:00072316  LAB_ram_00072316: mov r9,r12
ram:00072318  shl 0x3,r12
ram:0007231a  mov r12,r13
ram:0007231c  movea 0xd4,r29,r10
ram:00072320  mov r13,r11
ram:00072322  add r10,r11
ram:00072324  st.w r0,0x4[r11]
ram:00072328  mov r9,r16
ram:0007232a  shl 0x3,r16
ram:0007232c  mov r16,r17
ram:0007232e  movea 0xd4,r29,r14
ram:00072332  mov r17,r15
ram:00072334  add r14,r15
ram:00072336  st.w r0,0x0[r15]
ram:0007233a  add 0x1,r9
ram:0007233c  zxb r9
ram:0007233e  mov r9,r13
ram:00072340  cmp 0x4,r13
ram:00072342  bc 0x00072316
ram:00072344  LAB_ram_00072344: mov r29,r11
ram:00072346  mov r11,r10
ram:00072348  ld.w 0x8[sp],lp
ram:0007234c  ld.w 0x0[sp],r29
ram:00072350  ld.w 0x4[sp],r28
ram:00072354  add 0xc,sp
ram:00072356  jmp [lp]
*/
