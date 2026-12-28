// exit @ ram:000b96e4  (28 bytes)

/* C library */

void exit(void)

{
  exit_run();
  return;
}


/* ---- disassembly ----
ram:000b96e4  add -0x8,sp
ram:000b96e6  st.w lp,0x4[sp]
ram:000b96ea  st.w r28,0x0[sp]
ram:000b96ee  mov sp,r28
ram:000b96f0  jarl 0x000bb278,lp
ram:000b96f4  ld.w 0x4[sp],lp
ram:000b96f8  ld.w 0x0[sp],r28
ram:000b96fc  add 0x8,sp
ram:000b96fe  jmp [lp]
*/
