// FUN_ram_0008340a @ ram:0008340a  (34 bytes)

void FUN_ram_0008340a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008340a  add -0x4,sp
ram:0008340c  st.w lp,0x0[sp]
ram:00083410  mov r6,r10
ram:00083412  cmp r0,r10
ram:00083414  be 0x00083424
ram:00083416  andi 0x1,r7,r17
ram:0008341a  cmp r0,r17
ram:0008341c  be 0x00083424
ram:0008341e  mov r10,r6
ram:00083420  jarl 0x000b62e8,lp
ram:00083424  LAB_ram_00083424: ld.w 0x0[sp],lp
ram:00083428  add 0x4,sp
ram:0008342a  jmp [lp]
*/
