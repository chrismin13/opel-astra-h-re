// FUN_ram_0007bbf6 @ ram:0007bbf6  (34 bytes)

void FUN_ram_0007bbf6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bbf6  add -0x4,sp
ram:0007bbf8  st.w lp,0x0[sp]
ram:0007bbfc  mov r6,r10
ram:0007bbfe  cmp r0,r10
ram:0007bc00  be 0x0007bc10
ram:0007bc02  andi 0x1,r7,r17
ram:0007bc06  cmp r0,r17
ram:0007bc08  be 0x0007bc10
ram:0007bc0a  mov r10,r6
ram:0007bc0c  jarl 0x000b62e8,lp
ram:0007bc10  LAB_ram_0007bc10: ld.w 0x0[sp],lp
ram:0007bc14  add 0x4,sp
ram:0007bc16  jmp [lp]
*/
