// log_shutdown @ ram:0002e5d2  (42 bytes)

/* Clears the print buffer and switches console output off; not called */

void log_shutdown(void)

{
  memset(&DAT_ram_010d5217,0,400);
  DAT_ram_010801b5 = 0;
  shell_disable();
  return;
}


/* ---- disassembly ----
ram:0002e5d2  add -0x4,sp
ram:0002e5d4  st.w lp,0x0[sp]
ram:0002e5d8  mov 0x10d5217,r6
ram:0002e5de  mov 0x0,r7
ram:0002e5e0  movea 0x190,r0,r8
ram:0002e5e4  jarl 0x000a9e92,lp
ram:0002e5e8  movhi 0x108,r0,r1
ram:0002e5ec  st.b r0,0x1b5[r1]
ram:0002e5f0  jarl 0x0002e736,lp
ram:0002e5f4  ld.w 0x0[sp],lp
ram:0002e5f8  add 0x4,sp
ram:0002e5fa  jmp [lp]
*/
