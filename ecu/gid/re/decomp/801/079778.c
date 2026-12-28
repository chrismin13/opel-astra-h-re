// FUN_ram_00079778 @ ram:00079778  (34 bytes)

void FUN_ram_00079778(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079778  add -0x4,sp
ram:0007977a  st.w lp,0x0[sp]
ram:0007977e  mov r6,r10
ram:00079780  cmp r0,r10
ram:00079782  be 0x00079792
ram:00079784  andi 0x1,r7,r17
ram:00079788  cmp r0,r17
ram:0007978a  be 0x00079792
ram:0007978c  mov r10,r6
ram:0007978e  jarl 0x000b62e8,lp
ram:00079792  LAB_ram_00079792: ld.w 0x0[sp],lp
ram:00079796  add 0x4,sp
ram:00079798  jmp [lp]
*/
