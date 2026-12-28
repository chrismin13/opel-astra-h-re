// FUN_ram_0007e154 @ ram:0007e154  (34 bytes)

void FUN_ram_0007e154(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e154  add -0x4,sp
ram:0007e156  st.w lp,0x0[sp]
ram:0007e15a  mov r6,r10
ram:0007e15c  cmp r0,r10
ram:0007e15e  be 0x0007e16e
ram:0007e160  andi 0x1,r7,r17
ram:0007e164  cmp r0,r17
ram:0007e166  be 0x0007e16e
ram:0007e168  mov r10,r6
ram:0007e16a  jarl 0x000b5428,lp
ram:0007e16e  LAB_ram_0007e16e: ld.w 0x0[sp],lp
ram:0007e172  add 0x4,sp
ram:0007e174  jmp [lp]
*/
