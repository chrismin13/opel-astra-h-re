// FUN_ram_0005cf74 @ ram:0005cf74  (60 bytes)

int FUN_ram_0005cf74(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d0c18;
    FUN_ram_0005ccc0(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cf74  add -0x8,sp
ram:0005cf76  st.w lp,0x4[sp]
ram:0005cf7a  st.w r29,0x0[sp]
ram:0005cf7e  mov r6,r29
ram:0005cf80  cmp r0,r29
ram:0005cf82  bne 0x0005cf92
ram:0005cf84  movea 0x18,r0,r6
ram:0005cf88  jarl 0x000b6166,lp
ram:0005cf8c  mov r10,r29
ram:0005cf8e  cmp r0,r29
ram:0005cf90  be 0x0005cfa2
ram:0005cf92  LAB_ram_0005cf92: mov 0xd0c18,r17
ram:0005cf98  st.w r17,0x14[r29]
ram:0005cf9c  mov r29,r6
ram:0005cf9e  jarl 0x0005ccc0,lp
ram:0005cfa2  LAB_ram_0005cfa2: mov r29,r10
ram:0005cfa4  ld.w 0x0[sp],r29
ram:0005cfa8  ld.w 0x4[sp],lp
ram:0005cfac  add 0x8,sp
ram:0005cfae  jmp [lp]
*/
