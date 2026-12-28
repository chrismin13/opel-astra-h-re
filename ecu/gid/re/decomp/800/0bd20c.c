// FUN_ram_000bd20c @ ram:000bd20c  (36 bytes)

void FUN_ram_000bd20c(void)

{
  undefined4 uStack00000008;
  int in_stack_000000c0;
  
  uStack00000008 = *(undefined4 *)(in_stack_000000c0 + 3U & 0xfffffffc);
  FUN_ram_000bd2e4();
  return;
}


/* ---- disassembly ----
ram:000bd20c  ld.b 0x9b[sp],r10
ram:000bd210  ld.w 0xc0[sp],r9
ram:000bd214  mov -0x4,r6
ram:000bd216  add 0x8,r10
ram:000bd218  st.b r10,0x9b[sp]
ram:000bd21c  add 0x3,r9
ram:000bd21e  and r6,r9
ram:000bd220  add 0x4,r9
ram:000bd222  ld.w -0x4[r9],r13
ram:000bd226  st.w r9,0xc0[sp]
ram:000bd22a  st.w r13,0x8[sp]
ram:000bd22e  br 0x000bd2e4
*/
