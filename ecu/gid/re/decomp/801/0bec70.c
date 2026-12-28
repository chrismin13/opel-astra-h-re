// FUN_ram_000bec70 @ ram:000bec70  (28 bytes)

void FUN_ram_000bec70(void)

{
  FUN_ram_000c0bf4();
  return;
}


/* ---- disassembly ----
ram:000bec70  add -0x8,sp
ram:000bec72  st.w lp,0x4[sp]
ram:000bec76  st.w r28,0x0[sp]
ram:000bec7a  mov sp,r28
ram:000bec7c  jarl 0x000c0bf4,lp
ram:000bec80  ld.w 0x4[sp],lp
ram:000bec84  ld.w 0x0[sp],r28
ram:000bec88  add 0x8,sp
ram:000bec8a  jmp [lp]
*/
