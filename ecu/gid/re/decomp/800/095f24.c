// FUN_ram_00095f24 @ ram:00095f24  (34 bytes)

void FUN_ram_00095f24(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095f24  add -0x4,sp
ram:00095f26  st.w lp,0x0[sp]
ram:00095f2a  mov r6,r10
ram:00095f2c  cmp r0,r10
ram:00095f2e  be 0x00095f3e
ram:00095f30  andi 0x1,r7,r17
ram:00095f34  cmp r0,r17
ram:00095f36  be 0x00095f3e
ram:00095f38  mov r10,r6
ram:00095f3a  jarl 0x000b5428,lp
ram:00095f3e  LAB_ram_00095f3e: ld.w 0x0[sp],lp
ram:00095f42  add 0x4,sp
ram:00095f44  jmp [lp]
*/
