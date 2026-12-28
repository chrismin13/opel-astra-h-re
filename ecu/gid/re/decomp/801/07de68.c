// FUN_ram_0007de68 @ ram:0007de68  (34 bytes)

void FUN_ram_0007de68(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007de68  add -0x4,sp
ram:0007de6a  st.w lp,0x0[sp]
ram:0007de6e  mov r6,r10
ram:0007de70  cmp r0,r10
ram:0007de72  be 0x0007de82
ram:0007de74  andi 0x1,r7,r17
ram:0007de78  cmp r0,r17
ram:0007de7a  be 0x0007de82
ram:0007de7c  mov r10,r6
ram:0007de7e  jarl 0x000b62e8,lp
ram:0007de82  LAB_ram_0007de82: ld.w 0x0[sp],lp
ram:0007de86  add 0x4,sp
ram:0007de88  jmp [lp]
*/
