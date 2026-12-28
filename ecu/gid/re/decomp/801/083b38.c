// FUN_ram_00083b38 @ ram:00083b38  (222 bytes)

int FUN_ram_00083b38(int param_1,undefined2 param_2)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xa0), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &DAT_ram_000d43e0;
    *(undefined2 *)(param_1 + 2) = param_2;
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d7d98;
    FUN_ram_000b61e4(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &DAT_ram_000d6208;
    *(undefined4 *)(param_1 + 0x44) = 7;
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d7d98;
    FUN_ram_000b61e4(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &DAT_ram_000d6228;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d7e28;
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d7d98;
    FUN_ram_000b61e4(param_1 + 0x68,1);
    *(undefined **)(param_1 + 0x6c) = &DAT_ram_000d6248;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00083b38  add -0xc,sp
ram:00083b3a  st.w lp,0x8[sp]
ram:00083b3e  st.w r28,0x4[sp]
ram:00083b42  st.w r29,0x0[sp]
ram:00083b46  mov r6,r29
ram:00083b48  mov r7,r28
ram:00083b4a  zxh r28
ram:00083b4c  cmp r0,r29
ram:00083b4e  bne 0x00083b60
ram:00083b50  movea 0xa0,r0,r6
ram:00083b54  jarl 0x000b6166,lp
ram:00083b58  mov r10,r11
ram:00083b5a  mov r11,r29
ram:00083b5c  cmp r0,r29
ram:00083b5e  be 0x00083c02
ram:00083b60  LAB_ram_00083b60: mov 0xd43e0,r17
ram:00083b66  st.w r17,0x64[r29]
ram:00083b6a  st.h r28,0x2[r29]
ram:00083b6e  mov 0x2,r16
ram:00083b70  st.w r16,0x8[r29]
ram:00083b74  st.w r0,0x24[r29]
ram:00083b78  st.w r0,0x28[r29]
ram:00083b7c  st.b r0,0x2c[r29]
ram:00083b80  st.w r0,0x30[r29]
ram:00083b84  mov 0xd7d98,r15
ram:00083b8a  st.w r15,0x40[r29]
ram:00083b8e  movea 0x3c,r29,r6
ram:00083b92  mov 0x1,r7
ram:00083b94  jarl 0x000b61e4,lp
ram:00083b98  mov 0xd6208,r14
ram:00083b9e  st.w r14,0x40[r29]
ram:00083ba2  mov 0x7,r13
ram:00083ba4  st.w r13,0x44[r29]
ram:00083ba8  mov 0xd7d98,r12
ram:00083bae  st.w r12,0x4c[r29]
ram:00083bb2  movea 0x48,r29,r6
ram:00083bb6  mov 0x1,r7
ram:00083bb8  jarl 0x000b61e4,lp
ram:00083bbc  mov 0xd6228,r11
ram:00083bc2  st.w r11,0x4c[r29]
ram:00083bc6  st.w r0,0x50[r29]
ram:00083bca  st.w r0,0x54[r29]
ram:00083bce  st.w r0,0x58[r29]
ram:00083bd2  st.w r0,0x5c[r29]
ram:00083bd6  st.w r0,0x60[r29]
ram:00083bda  mov 0xd7e28,r10
ram:00083be0  st.w r10,0x64[r29]
ram:00083be4  mov 0xd7d98,r17
ram:00083bea  st.w r17,0x6c[r29]
ram:00083bee  movea 0x68,r29,r6
ram:00083bf2  mov 0x1,r7
ram:00083bf4  jarl 0x000b61e4,lp
ram:00083bf8  mov 0xd6248,r16
ram:00083bfe  st.w r16,0x6c[r29]
ram:00083c02  LAB_ram_00083c02: mov r29,r11
ram:00083c04  mov r11,r10
ram:00083c06  ld.w 0x8[sp],lp
ram:00083c0a  ld.w 0x0[sp],r29
ram:00083c0e  ld.w 0x4[sp],r28
ram:00083c12  add 0xc,sp
ram:00083c14  jmp [lp]
*/
