// FUN_ram_0007e750 @ ram:0007e750  (34 bytes)

void FUN_ram_0007e750(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e750  add -0x4,sp
ram:0007e752  st.w lp,0x0[sp]
ram:0007e756  mov r6,r10
ram:0007e758  cmp r0,r10
ram:0007e75a  be 0x0007e76a
ram:0007e75c  andi 0x1,r7,r17
ram:0007e760  cmp r0,r17
ram:0007e762  be 0x0007e76a
ram:0007e764  mov r10,r6
ram:0007e766  jarl 0x000b5428,lp
ram:0007e76a  LAB_ram_0007e76a: ld.w 0x0[sp],lp
ram:0007e76e  add 0x4,sp
ram:0007e770  jmp [lp]
*/
