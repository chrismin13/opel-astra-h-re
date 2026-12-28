// FUN_ram_00071c82 @ ram:00071c82  (106 bytes)

int FUN_ram_00071c82(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 4) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1,1);
    *(undefined **)(param_1 + 4) = &DAT_ram_000d34e4;
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 4) = &DAT_ram_000d51cc;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00071c82  add -0x8,sp
ram:00071c84  st.w lp,0x4[sp]
ram:00071c88  st.w r29,0x0[sp]
ram:00071c8c  mov r6,r29
ram:00071c8e  cmp r0,r29
ram:00071c90  bne 0x00071ca2
ram:00071c92  movea 0x18,r0,r6
ram:00071c96  jarl 0x000b52a6,lp
ram:00071c9a  mov r10,r11
ram:00071c9c  mov r11,r29
ram:00071c9e  cmp r0,r29
ram:00071ca0  be 0x00071cdc
ram:00071ca2  LAB_ram_00071ca2: mov 0xd34b4,r17
ram:00071ca8  st.w r17,0x4[r29]
ram:00071cac  mov r29,r6
ram:00071cae  mov 0x1,r7
ram:00071cb0  jarl 0x000b5324,lp
ram:00071cb4  mov 0xd34e4,r16
ram:00071cba  st.w r16,0x4[r29]
ram:00071cbe  st.h r0,0x8[r29]
ram:00071cc2  st.h r0,0xa[r29]
ram:00071cc6  st.w r0,0xc[r29]
ram:00071cca  st.h r0,0x10[r29]
ram:00071cce  mov 0xd51cc,r15
ram:00071cd4  st.w r15,0x4[r29]
ram:00071cd8  st.w r0,0x14[r29]
ram:00071cdc  LAB_ram_00071cdc: mov r29,r11
ram:00071cde  mov r11,r10
ram:00071ce0  ld.w 0x4[sp],lp
ram:00071ce4  ld.w 0x0[sp],r29
ram:00071ce8  add 0x8,sp
ram:00071cea  jmp [lp]
*/
