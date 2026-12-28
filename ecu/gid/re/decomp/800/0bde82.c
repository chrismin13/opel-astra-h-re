// FUN_ram_000bde82 @ ram:000bde82  (30 bytes)

void FUN_ram_000bde82(void)

{
  FUN_ram_000bfa9c(6);
  return;
}


/* ---- disassembly ----
ram:000bde82  add -0x8,sp
ram:000bde84  st.w lp,0x4[sp]
ram:000bde88  st.w r28,0x0[sp]
ram:000bde8c  mov sp,r28
ram:000bde8e  mov 0x6,r6
ram:000bde90  jarl 0x000bfa9c,lp
ram:000bde94  ld.w 0x4[sp],lp
ram:000bde98  ld.w 0x0[sp],r28
ram:000bde9c  add 0x8,sp
ram:000bde9e  jmp [lp]
*/
