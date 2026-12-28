// FUN_ram_0007f688 @ ram:0007f688  (34 bytes)

void FUN_ram_0007f688(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007f688  add -0x4,sp
ram:0007f68a  st.w lp,0x0[sp]
ram:0007f68e  mov r6,r10
ram:0007f690  cmp r0,r10
ram:0007f692  be 0x0007f6a2
ram:0007f694  andi 0x1,r7,r17
ram:0007f698  cmp r0,r17
ram:0007f69a  be 0x0007f6a2
ram:0007f69c  mov r10,r6
ram:0007f69e  jarl 0x000b5428,lp
ram:0007f6a2  LAB_ram_0007f6a2: ld.w 0x0[sp],lp
ram:0007f6a6  add 0x4,sp
ram:0007f6a8  jmp [lp]
*/
