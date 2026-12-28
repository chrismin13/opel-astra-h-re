// FUN_ram_000bed42 @ ram:000bed42  (30 bytes)

void FUN_ram_000bed42(void)

{
  FUN_ram_000c095c(6);
  return;
}


/* ---- disassembly ----
ram:000bed42  add -0x8,sp
ram:000bed44  st.w lp,0x4[sp]
ram:000bed48  st.w r28,0x0[sp]
ram:000bed4c  mov sp,r28
ram:000bed4e  mov 0x6,r6
ram:000bed50  jarl 0x000c095c,lp
ram:000bed54  ld.w 0x4[sp],lp
ram:000bed58  ld.w 0x0[sp],r28
ram:000bed5c  add 0x8,sp
ram:000bed5e  jmp [lp]
*/
