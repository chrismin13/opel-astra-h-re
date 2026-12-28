// FUN_ram_0007023a @ ram:0007023a  (260 bytes)

int FUN_ram_0007023a(int param_1,undefined4 param_2,undefined2 param_3)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x94), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &DAT_ram_000d32d8;
    *(undefined2 *)(param_1 + 2) = param_3;
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d3008;
    FUN_ram_000b5324(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d50cc;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d3008;
    FUN_ram_000b5324(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d50ec;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d30fc;
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d3008;
    FUN_ram_000b5324(param_1 + 0x7c,1);
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d3028;
    *(undefined2 *)(param_1 + 0x84) = 0;
    *(undefined2 *)(param_1 + 0x86) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d51cc;
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007023a  add -0x10,sp
ram:0007023c  st.w lp,0xc[sp]
ram:00070240  st.w r27,0x8[sp]
ram:00070244  st.w r28,0x4[sp]
ram:00070248  st.w r29,0x0[sp]
ram:0007024c  mov r6,r29
ram:0007024e  mov r7,r27
ram:00070250  mov r8,r28
ram:00070252  zxh r28
ram:00070254  cmp r0,r29
ram:00070256  bne 0x00070268
ram:00070258  movea 0x94,r0,r6
ram:0007025c  jarl 0x000b52a6,lp
ram:00070260  mov r10,r11
ram:00070262  mov r11,r29
ram:00070264  cmp r0,r29
ram:00070266  be 0x00070324
ram:00070268  LAB_ram_00070268: mov 0xd32d8,r17
ram:0007026e  st.w r17,0x64[r29]
ram:00070272  st.h r28,0x2[r29]
ram:00070276  st.w r27,0x8[r29]
ram:0007027a  st.w r0,0x24[r29]
ram:0007027e  st.w r0,0x28[r29]
ram:00070282  st.b r0,0x2c[r29]
ram:00070286  st.w r0,0x30[r29]
ram:0007028a  mov 0xd3008,r16
ram:00070290  st.w r16,0x40[r29]
ram:00070294  movea 0x3c,r29,r6
ram:00070298  mov 0x1,r7
ram:0007029a  jarl 0x000b5324,lp
ram:0007029e  mov 0xd50cc,r15
ram:000702a4  st.w r15,0x40[r29]
ram:000702a8  st.w r0,0x44[r29]
ram:000702ac  mov 0xd3008,r14
ram:000702b2  st.w r14,0x4c[r29]
ram:000702b6  movea 0x48,r29,r6
ram:000702ba  mov 0x1,r7
ram:000702bc  jarl 0x000b5324,lp
ram:000702c0  mov 0xd50ec,r13
ram:000702c6  st.w r13,0x4c[r29]
ram:000702ca  st.w r0,0x50[r29]
ram:000702ce  st.w r0,0x54[r29]
ram:000702d2  st.w r0,0x58[r29]
ram:000702d6  st.w r0,0x5c[r29]
ram:000702da  st.w r0,0x60[r29]
ram:000702de  mov 0xd30fc,r12
ram:000702e4  st.w r12,0x64[r29]
ram:000702e8  mov 0xd3008,r11
ram:000702ee  st.w r11,0x80[r29]
ram:000702f2  movea 0x7c,r29,r6
ram:000702f6  mov 0x1,r7
ram:000702f8  jarl 0x000b5324,lp
ram:000702fc  mov 0xd3028,r10
ram:00070302  st.w r10,0x80[r29]
ram:00070306  st.h r0,0x84[r29]
ram:0007030a  st.h r0,0x86[r29]
ram:0007030e  st.w r0,0x88[r29]
ram:00070312  st.h r0,0x8c[r29]
ram:00070316  mov 0xd51cc,r17
ram:0007031c  st.w r17,0x80[r29]
ram:00070320  st.w r0,0x90[r29]
ram:00070324  LAB_ram_00070324: mov r29,r11
ram:00070326  mov r11,r10
ram:00070328  ld.w 0xc[sp],lp
ram:0007032c  ld.w 0x0[sp],r29
ram:00070330  ld.w 0x4[sp],r28
ram:00070334  ld.w 0x8[sp],r27
ram:00070338  addi 0x10,sp,sp
ram:0007033c  jmp [lp]
*/
