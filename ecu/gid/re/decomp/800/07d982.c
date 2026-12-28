// FUN_ram_0007d982 @ ram:0007d982  (34 bytes)

void FUN_ram_0007d982(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d982  add -0x4,sp
ram:0007d984  st.w lp,0x0[sp]
ram:0007d988  mov r6,r10
ram:0007d98a  cmp r0,r10
ram:0007d98c  be 0x0007d99c
ram:0007d98e  andi 0x1,r7,r17
ram:0007d992  cmp r0,r17
ram:0007d994  be 0x0007d99c
ram:0007d996  mov r10,r6
ram:0007d998  jarl 0x000b5428,lp
ram:0007d99c  LAB_ram_0007d99c: ld.w 0x0[sp],lp
ram:0007d9a0  add 0x4,sp
ram:0007d9a2  jmp [lp]
*/
