// FUN_ram_00065d88 @ ram:00065d88  (126 bytes)

void FUN_ram_00065d88(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d255c;
    *(undefined4 *)(param_1 + 0x488) = 0;
    FUN_ram_0004c716(param_1 + 0xca4,2);
    FUN_ram_000b5b8c(param_1 + 0x188,3,0xd4,FUN_ram_00064062,0,0);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00065d88  addi -0x14,sp,sp
ram:00065d8c  st.w lp,0x10[sp]
ram:00065d90  st.w r28,0xc[sp]
ram:00065d94  st.w r29,0x8[sp]
ram:00065d98  mov r6,r29
ram:00065d9a  mov r7,r28
ram:00065d9c  cmp r0,r29
ram:00065d9e  be 0x00065df4
ram:00065da0  mov 0xd255c,r17
ram:00065da6  st.w r17,0x2c[r29]
ram:00065daa  st.w r0,0x488[r29]
ram:00065dae  movea 0xca4,r29,r6
ram:00065db2  mov 0x2,r7
ram:00065db4  jarl 0x0004c716,lp
ram:00065db8  movea 0x188,r29,r6
ram:00065dbc  mov 0x64062,r9
ram:00065dc2  st.w r0,0x0[sp]
ram:00065dc6  st.w r0,0x4[sp]
ram:00065dca  mov 0x3,r7
ram:00065dcc  movea 0xd4,r0,r8
ram:00065dd0  jarl 0x000b5b8c,lp
ram:00065dd4  mov 0xce63c,r16
ram:00065dda  st.w r16,0x2c[r29]
ram:00065dde  st.w r0,0x78[r29]
ram:00065de2  mov r29,r6
ram:00065de4  mov 0x0,r7
ram:00065de6  jarl 0x000690f8,lp
ram:00065dea  shr 0x1,r28
ram:00065dec  bnc 0x00065df4
ram:00065dee  mov r29,r6
ram:00065df0  jarl 0x000b62e8,lp
ram:00065df4  LAB_ram_00065df4: ld.w 0xc[sp],r28
ram:00065df8  ld.w 0x8[sp],r29
ram:00065dfc  ld.w 0x10[sp],lp
ram:00065e00  addi 0x14,sp,sp
ram:00065e04  jmp [lp]
*/
