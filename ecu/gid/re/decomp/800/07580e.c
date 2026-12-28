// FUN_ram_0007580e @ ram:0007580e  (34 bytes)

void FUN_ram_0007580e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007580e  add -0x4,sp
ram:00075810  st.w lp,0x0[sp]
ram:00075814  mov r6,r10
ram:00075816  cmp r0,r10
ram:00075818  be 0x00075828
ram:0007581a  andi 0x1,r7,r17
ram:0007581e  cmp r0,r17
ram:00075820  be 0x00075828
ram:00075822  mov r10,r6
ram:00075824  jarl 0x000b5428,lp
ram:00075828  LAB_ram_00075828: ld.w 0x0[sp],lp
ram:0007582c  add 0x4,sp
ram:0007582e  jmp [lp]
*/
