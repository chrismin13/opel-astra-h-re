// FUN_ram_0007b732 @ ram:0007b732  (34 bytes)

void FUN_ram_0007b732(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b732  add -0x4,sp
ram:0007b734  st.w lp,0x0[sp]
ram:0007b738  mov r6,r10
ram:0007b73a  cmp r0,r10
ram:0007b73c  be 0x0007b74c
ram:0007b73e  andi 0x1,r7,r17
ram:0007b742  cmp r0,r17
ram:0007b744  be 0x0007b74c
ram:0007b746  mov r10,r6
ram:0007b748  jarl 0x000b5428,lp
ram:0007b74c  LAB_ram_0007b74c: ld.w 0x0[sp],lp
ram:0007b750  add 0x4,sp
ram:0007b752  jmp [lp]
*/
