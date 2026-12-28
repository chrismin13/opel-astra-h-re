// FUN_ram_0006ef18 @ ram:0006ef18  (26 bytes)

void FUN_ram_0006ef18(void)

{
  FUN_ram_0003a3a2(0x81,0,0);
  return;
}


/* ---- disassembly ----
ram:0006ef18  add -0x4,sp
ram:0006ef1a  st.w lp,0x0[sp]
ram:0006ef1e  movea 0x81,r0,r6
ram:0006ef22  mov 0x0,r7
ram:0006ef24  mov 0x0,r8
ram:0006ef26  jarl 0x0003a3a2,lp
ram:0006ef2a  ld.w 0x0[sp],lp
ram:0006ef2e  add 0x4,sp
ram:0006ef30  jmp [lp]
*/
