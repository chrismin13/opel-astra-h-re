// FUN_ram_0008f022 @ ram:0008f022  (34 bytes)

void FUN_ram_0008f022(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008f022  add -0x4,sp
ram:0008f024  st.w lp,0x0[sp]
ram:0008f028  mov r6,r10
ram:0008f02a  cmp r0,r10
ram:0008f02c  be 0x0008f03c
ram:0008f02e  andi 0x1,r7,r17
ram:0008f032  cmp r0,r17
ram:0008f034  be 0x0008f03c
ram:0008f036  mov r10,r6
ram:0008f038  jarl 0x000b62e8,lp
ram:0008f03c  LAB_ram_0008f03c: ld.w 0x0[sp],lp
ram:0008f040  add 0x4,sp
ram:0008f042  jmp [lp]
*/
