// FUN_ram_0006ee42 @ ram:0006ee42  (26 bytes)

void FUN_ram_0006ee42(void)

{
  FUN_ram_0003a638(0x80,0,0);
  return;
}


/* ---- disassembly ----
ram:0006ee42  add -0x4,sp
ram:0006ee44  st.w lp,0x0[sp]
ram:0006ee48  movea 0x80,r0,r6
ram:0006ee4c  mov 0x0,r7
ram:0006ee4e  mov 0x0,r8
ram:0006ee50  jarl 0x0003a638,lp
ram:0006ee54  ld.w 0x0[sp],lp
ram:0006ee58  add 0x4,sp
ram:0006ee5a  jmp [lp]
*/
