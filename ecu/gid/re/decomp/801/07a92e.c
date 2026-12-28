// FUN_ram_0007a92e @ ram:0007a92e  (34 bytes)

void FUN_ram_0007a92e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a92e  add -0x4,sp
ram:0007a930  st.w lp,0x0[sp]
ram:0007a934  mov r6,r10
ram:0007a936  cmp r0,r10
ram:0007a938  be 0x0007a948
ram:0007a93a  andi 0x1,r7,r17
ram:0007a93e  cmp r0,r17
ram:0007a940  be 0x0007a948
ram:0007a942  mov r10,r6
ram:0007a944  jarl 0x000b62e8,lp
ram:0007a948  LAB_ram_0007a948: ld.w 0x0[sp],lp
ram:0007a94c  add 0x4,sp
ram:0007a94e  jmp [lp]
*/
