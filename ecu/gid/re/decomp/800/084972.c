// FUN_ram_00084972 @ ram:00084972  (34 bytes)

void FUN_ram_00084972(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084972  add -0x4,sp
ram:00084974  st.w lp,0x0[sp]
ram:00084978  mov r6,r10
ram:0008497a  cmp r0,r10
ram:0008497c  be 0x0008498c
ram:0008497e  andi 0x1,r7,r17
ram:00084982  cmp r0,r17
ram:00084984  be 0x0008498c
ram:00084986  mov r10,r6
ram:00084988  jarl 0x000b5428,lp
ram:0008498c  LAB_ram_0008498c: ld.w 0x0[sp],lp
ram:00084990  add 0x4,sp
ram:00084992  jmp [lp]
*/
