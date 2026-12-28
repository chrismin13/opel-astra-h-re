// FUN_ram_0007c304 @ ram:0007c304  (34 bytes)

void FUN_ram_0007c304(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c304  add -0x4,sp
ram:0007c306  st.w lp,0x0[sp]
ram:0007c30a  mov r6,r10
ram:0007c30c  cmp r0,r10
ram:0007c30e  be 0x0007c31e
ram:0007c310  andi 0x1,r7,r17
ram:0007c314  cmp r0,r17
ram:0007c316  be 0x0007c31e
ram:0007c318  mov r10,r6
ram:0007c31a  jarl 0x000b5428,lp
ram:0007c31e  LAB_ram_0007c31e: ld.w 0x0[sp],lp
ram:0007c322  add 0x4,sp
ram:0007c324  jmp [lp]
*/
