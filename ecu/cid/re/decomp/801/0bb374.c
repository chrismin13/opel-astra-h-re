// host_call_10 @ ram:000bb374  (34 bytes)

/* Host call at start */

void host_call_10(void)

{
  host_call(0x10,0xffffffff);
  return;
}


/* ---- disassembly ----
ram:000bb374  add -0x8,sp
ram:000bb376  st.w lp,0x4[sp]
ram:000bb37a  st.w r28,0x0[sp]
ram:000bb37e  mov sp,r28
ram:000bb380  movea 0x10,r0,r6
ram:000bb384  mov -0x1,r7
ram:000bb386  jarl 0x000bb436,lp
ram:000bb38a  ld.w 0x4[sp],lp
ram:000bb38e  ld.w 0x0[sp],r28
ram:000bb392  add 0x8,sp
ram:000bb394  jmp [lp]
*/
