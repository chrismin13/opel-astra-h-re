// log_shutdown @ ram:0002e5e4  (42 bytes)

/* Clears the print buffer and switches console output off; not called */

void log_shutdown(void)

{
  memset(&DAT_ram_010d5b3f,0,400);
  DAT_ram_010801b5 = 0;
  shell_disable();
  return;
}


/* ---- disassembly ----
ram:0002e5e4  add -0x4,sp
ram:0002e5e6  st.w lp,0x0[sp]
ram:0002e5ea  mov 0x10d5b3f,r6
ram:0002e5f0  mov 0x0,r7
ram:0002e5f2  movea 0x190,r0,r8
ram:0002e5f6  jarl 0x000aad42,lp
ram:0002e5fa  movhi 0x108,r0,r1
ram:0002e5fe  st.b r0,0x1b5[r1]
ram:0002e602  jarl 0x0002e748,lp
ram:0002e606  ld.w 0x0[sp],lp
ram:0002e60a  add 0x4,sp
ram:0002e60c  jmp [lp]
*/
