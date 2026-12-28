// FUN_ram_0004534a @ ram:0004534a  (34 bytes)

void FUN_ram_0004534a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004534a  add -0x4,sp
ram:0004534c  st.w lp,0x0[sp]
ram:00045350  mov r6,r10
ram:00045352  cmp r0,r10
ram:00045354  be 0x00045364
ram:00045356  andi 0x1,r7,r17
ram:0004535a  cmp r0,r17
ram:0004535c  be 0x00045364
ram:0004535e  mov r10,r6
ram:00045360  jarl 0x000b5428,lp
ram:00045364  LAB_ram_00045364: ld.w 0x0[sp],lp
ram:00045368  add 0x4,sp
ram:0004536a  jmp [lp]
*/
