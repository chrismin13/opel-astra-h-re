// FUN_ram_00085404 @ ram:00085404  (34 bytes)

void FUN_ram_00085404(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00085404  add -0x4,sp
ram:00085406  st.w lp,0x0[sp]
ram:0008540a  mov r6,r10
ram:0008540c  cmp r0,r10
ram:0008540e  be 0x0008541e
ram:00085410  andi 0x1,r7,r17
ram:00085414  cmp r0,r17
ram:00085416  be 0x0008541e
ram:00085418  mov r10,r6
ram:0008541a  jarl 0x000b62e8,lp
ram:0008541e  LAB_ram_0008541e: ld.w 0x0[sp],lp
ram:00085422  add 0x4,sp
ram:00085424  jmp [lp]
*/
