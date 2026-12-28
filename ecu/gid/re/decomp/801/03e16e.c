// FUN_ram_0003e16e @ ram:0003e16e  (34 bytes)

void FUN_ram_0003e16e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003e16e  add -0x4,sp
ram:0003e170  st.w lp,0x0[sp]
ram:0003e174  mov r6,r10
ram:0003e176  cmp r0,r10
ram:0003e178  be 0x0003e188
ram:0003e17a  andi 0x1,r7,r17
ram:0003e17e  cmp r0,r17
ram:0003e180  be 0x0003e188
ram:0003e182  mov r10,r6
ram:0003e184  jarl 0x000b62e8,lp
ram:0003e188  LAB_ram_0003e188: ld.w 0x0[sp],lp
ram:0003e18c  add 0x4,sp
ram:0003e18e  jmp [lp]
*/
