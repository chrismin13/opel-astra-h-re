// FUN_ram_000a570a @ ram:000a570a  (34 bytes)

void FUN_ram_000a570a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a570a  add -0x4,sp
ram:000a570c  st.w lp,0x0[sp]
ram:000a5710  mov r6,r10
ram:000a5712  cmp r0,r10
ram:000a5714  be 0x000a5724
ram:000a5716  andi 0x1,r7,r17
ram:000a571a  cmp r0,r17
ram:000a571c  be 0x000a5724
ram:000a571e  mov r10,r6
ram:000a5720  jarl 0x000b62e8,lp
ram:000a5724  LAB_ram_000a5724: ld.w 0x0[sp],lp
ram:000a5728  add 0x4,sp
ram:000a572a  jmp [lp]
*/
