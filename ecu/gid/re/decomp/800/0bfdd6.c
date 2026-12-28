// FUN_ram_000bfdd6 @ ram:000bfdd6  (30 bytes)

void FUN_ram_000bfdd6(void)

{
  FUN_ram_000bfd34(1);
  return;
}


/* ---- disassembly ----
ram:000bfdd6  add -0x8,sp
ram:000bfdd8  st.w lp,0x4[sp]
ram:000bfddc  st.w r28,0x0[sp]
ram:000bfde0  mov sp,r28
ram:000bfde2  mov 0x1,r6
ram:000bfde4  jarl 0x000bfd34,lp
ram:000bfde8  ld.w 0x4[sp],lp
ram:000bfdec  ld.w 0x0[sp],r28
ram:000bfdf0  add 0x8,sp
ram:000bfdf2  jmp [lp]
*/
