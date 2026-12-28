// FUN_ram_000bfe30 @ ram:000bfe30  (34 bytes)

void FUN_ram_000bfe30(void)

{
  FUN_ram_000bfef2(0x10,0xffffffff);
  return;
}


/* ---- disassembly ----
ram:000bfe30  add -0x8,sp
ram:000bfe32  st.w lp,0x4[sp]
ram:000bfe36  st.w r28,0x0[sp]
ram:000bfe3a  mov sp,r28
ram:000bfe3c  movea 0x10,r0,r6
ram:000bfe40  mov -0x1,r7
ram:000bfe42  jarl 0x000bfef2,lp
ram:000bfe46  ld.w 0x4[sp],lp
ram:000bfe4a  ld.w 0x0[sp],r28
ram:000bfe4e  add 0x8,sp
ram:000bfe50  jmp [lp]
*/
