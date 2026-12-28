// FUN_ram_00084008 @ ram:00084008  (34 bytes)

void FUN_ram_00084008(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084008  add -0x4,sp
ram:0008400a  st.w lp,0x0[sp]
ram:0008400e  mov r6,r10
ram:00084010  cmp r0,r10
ram:00084012  be 0x00084022
ram:00084014  andi 0x1,r7,r17
ram:00084018  cmp r0,r17
ram:0008401a  be 0x00084022
ram:0008401c  mov r10,r6
ram:0008401e  jarl 0x000b62e8,lp
ram:00084022  LAB_ram_00084022: ld.w 0x0[sp],lp
ram:00084026  add 0x4,sp
ram:00084028  jmp [lp]
*/
