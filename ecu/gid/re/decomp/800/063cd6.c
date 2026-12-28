// FUN_ram_00063cd6 @ ram:00063cd6  (50 bytes)

int FUN_ram_00063cd6(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xd4), param_1 != 0)) {
    FUN_ram_00063c92(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063cd6  add -0x8,sp
ram:00063cd8  st.w lp,0x4[sp]
ram:00063cdc  st.w r29,0x0[sp]
ram:00063ce0  mov r6,r29
ram:00063ce2  cmp r0,r29
ram:00063ce4  bne 0x00063cf4
ram:00063ce6  movea 0xd4,r0,r6
ram:00063cea  jarl 0x000b52a6,lp
ram:00063cee  mov r10,r29
ram:00063cf0  cmp r0,r29
ram:00063cf2  be 0x00063cfa
ram:00063cf4  LAB_ram_00063cf4: mov r29,r6
ram:00063cf6  jarl 0x00063c92,lp
ram:00063cfa  LAB_ram_00063cfa: mov r29,r10
ram:00063cfc  ld.w 0x0[sp],r29
ram:00063d00  ld.w 0x4[sp],lp
ram:00063d04  add 0x8,sp
ram:00063d06  jmp [lp]
*/
