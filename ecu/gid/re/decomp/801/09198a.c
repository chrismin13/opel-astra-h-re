// FUN_ram_0009198a @ ram:0009198a  (34 bytes)

void FUN_ram_0009198a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009198a  add -0x4,sp
ram:0009198c  st.w lp,0x0[sp]
ram:00091990  mov r6,r10
ram:00091992  cmp r0,r10
ram:00091994  be 0x000919a4
ram:00091996  andi 0x1,r7,r17
ram:0009199a  cmp r0,r17
ram:0009199c  be 0x000919a4
ram:0009199e  mov r10,r6
ram:000919a0  jarl 0x000b62e8,lp
ram:000919a4  LAB_ram_000919a4: ld.w 0x0[sp],lp
ram:000919a8  add 0x4,sp
ram:000919aa  jmp [lp]
*/
