// FUN_ram_00033244 @ ram:00033244  (24 bytes)

void FUN_ram_00033244(void)

{
  FUN_ram_00033c3c(&DAT_ram_01003f7c);
  return;
}


/* ---- disassembly ----
ram:00033244  add -0x4,sp
ram:00033246  st.w lp,0x0[sp]
ram:0003324a  mov 0x1003f7c,r6
ram:00033250  jarl 0x00033c3c,lp
ram:00033254  ld.w 0x0[sp],lp
ram:00033258  add 0x4,sp
ram:0003325a  jmp [lp]
*/
