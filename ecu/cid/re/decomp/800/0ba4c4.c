// host_call_10 @ ram:000ba4c4  (34 bytes)

/* Host call at start */

void host_call_10(void)

{
  host_call(0x10,0xffffffff);
  return;
}


/* ---- disassembly ----
ram:000ba4c4  add -0x8,sp
ram:000ba4c6  st.w lp,0x4[sp]
ram:000ba4ca  st.w r28,0x0[sp]
ram:000ba4ce  mov sp,r28
ram:000ba4d0  movea 0x10,r0,r6
ram:000ba4d4  mov -0x1,r7
ram:000ba4d6  jarl 0x000ba586,lp
ram:000ba4da  ld.w 0x4[sp],lp
ram:000ba4de  ld.w 0x0[sp],r28
ram:000ba4e2  add 0x8,sp
ram:000ba4e4  jmp [lp]
*/
