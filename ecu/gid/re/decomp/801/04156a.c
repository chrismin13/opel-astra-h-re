// FUN_ram_0004156a @ ram:0004156a  (36 bytes)

void FUN_ram_0004156a(void)

{
  FUN_ram_0000f9b6(1);
  FUN_ram_0006ab5c();
  FUN_ram_0003a3a2(0x9b,0,0);
  return;
}


/* ---- disassembly ----
ram:0004156a  add -0x4,sp
ram:0004156c  st.w lp,0x0[sp]
ram:00041570  mov 0x1,r6
ram:00041572  jarl 0x0000f9b6,lp
ram:00041576  jarl 0x0006ab5c,lp
ram:0004157a  movea 0x9b,r0,r6
ram:0004157e  mov 0x0,r7
ram:00041580  mov 0x0,r8
ram:00041582  jarl 0x0003a3a2,lp
ram:00041586  ld.w 0x0[sp],lp
ram:0004158a  add 0x4,sp
ram:0004158c  jmp [lp]
*/
