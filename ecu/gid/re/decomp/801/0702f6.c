// FUN_ram_000702f6 @ ram:000702f6  (260 bytes)

int FUN_ram_000702f6(int param_1,undefined4 param_2,undefined2 param_3)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x94), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &DAT_ram_000d43e0;
    *(undefined2 *)(param_1 + 2) = param_3;
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d4110;
    FUN_ram_000b61e4(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d6208;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d4110;
    FUN_ram_000b61e4(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d6228;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d4204;
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d4110;
    FUN_ram_000b61e4(param_1 + 0x7c,1);
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d4130;
    *(undefined2 *)(param_1 + 0x84) = 0;
    *(undefined2 *)(param_1 + 0x86) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d6308;
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000702f6  add -0x10,sp
ram:000702f8  st.w lp,0xc[sp]
ram:000702fc  st.w r27,0x8[sp]
ram:00070300  st.w r28,0x4[sp]
ram:00070304  st.w r29,0x0[sp]
ram:00070308  mov r6,r29
ram:0007030a  mov r7,r27
ram:0007030c  mov r8,r28
ram:0007030e  zxh r28
ram:00070310  cmp r0,r29
ram:00070312  bne 0x00070324
ram:00070314  movea 0x94,r0,r6
ram:00070318  jarl 0x000b6166,lp
ram:0007031c  mov r10,r11
ram:0007031e  mov r11,r29
ram:00070320  cmp r0,r29
ram:00070322  be 0x000703e0
ram:00070324  LAB_ram_00070324: mov 0xd43e0,r17
ram:0007032a  st.w r17,0x64[r29]
ram:0007032e  st.h r28,0x2[r29]
ram:00070332  st.w r27,0x8[r29]
ram:00070336  st.w r0,0x24[r29]
ram:0007033a  st.w r0,0x28[r29]
ram:0007033e  st.b r0,0x2c[r29]
ram:00070342  st.w r0,0x30[r29]
ram:00070346  mov 0xd4110,r16
ram:0007034c  st.w r16,0x40[r29]
ram:00070350  movea 0x3c,r29,r6
ram:00070354  mov 0x1,r7
ram:00070356  jarl 0x000b61e4,lp
ram:0007035a  mov 0xd6208,r15
ram:00070360  st.w r15,0x40[r29]
ram:00070364  st.w r0,0x44[r29]
ram:00070368  mov 0xd4110,r14
ram:0007036e  st.w r14,0x4c[r29]
ram:00070372  movea 0x48,r29,r6
ram:00070376  mov 0x1,r7
ram:00070378  jarl 0x000b61e4,lp
ram:0007037c  mov 0xd6228,r13
ram:00070382  st.w r13,0x4c[r29]
ram:00070386  st.w r0,0x50[r29]
ram:0007038a  st.w r0,0x54[r29]
ram:0007038e  st.w r0,0x58[r29]
ram:00070392  st.w r0,0x5c[r29]
ram:00070396  st.w r0,0x60[r29]
ram:0007039a  mov 0xd4204,r12
ram:000703a0  st.w r12,0x64[r29]
ram:000703a4  mov 0xd4110,r11
ram:000703aa  st.w r11,0x80[r29]
ram:000703ae  movea 0x7c,r29,r6
ram:000703b2  mov 0x1,r7
ram:000703b4  jarl 0x000b61e4,lp
ram:000703b8  mov 0xd4130,r10
ram:000703be  st.w r10,0x80[r29]
ram:000703c2  st.h r0,0x84[r29]
ram:000703c6  st.h r0,0x86[r29]
ram:000703ca  st.w r0,0x88[r29]
ram:000703ce  st.h r0,0x8c[r29]
ram:000703d2  mov 0xd6308,r17
ram:000703d8  st.w r17,0x80[r29]
ram:000703dc  st.w r0,0x90[r29]
ram:000703e0  LAB_ram_000703e0: mov r29,r11
ram:000703e2  mov r11,r10
ram:000703e4  ld.w 0xc[sp],lp
ram:000703e8  ld.w 0x0[sp],r29
ram:000703ec  ld.w 0x4[sp],r28
ram:000703f0  ld.w 0x8[sp],r27
ram:000703f4  addi 0x10,sp,sp
ram:000703f8  jmp [lp]
*/
