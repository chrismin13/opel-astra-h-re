// FUN_ram_00067f70 @ ram:00067f70  (54 bytes)

void FUN_ram_00067f70(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067f70  add -0xc,sp
ram:00067f72  st.w lp,0x8[sp]
ram:00067f76  st.w r28,0x4[sp]
ram:00067f7a  st.w r29,0x0[sp]
ram:00067f7e  mov r6,r29
ram:00067f80  mov r7,r28
ram:00067f82  cmp r0,r29
ram:00067f84  be 0x00067f96
ram:00067f86  mov 0x0,r7
ram:00067f88  jarl 0x000690f8,lp
ram:00067f8c  shr 0x1,r28
ram:00067f8e  bnc 0x00067f96
ram:00067f90  mov r29,r6
ram:00067f92  jarl 0x000b62e8,lp
ram:00067f96  LAB_ram_00067f96: ld.w 0x4[sp],r28
ram:00067f9a  ld.w 0x0[sp],r29
ram:00067f9e  ld.w 0x8[sp],lp
ram:00067fa2  add 0xc,sp
ram:00067fa4  jmp [lp]
*/
