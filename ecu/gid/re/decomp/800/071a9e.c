// FUN_ram_00071a9e @ ram:00071a9e  (34 bytes)

void FUN_ram_00071a9e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071a9e  add -0x4,sp
ram:00071aa0  st.w lp,0x0[sp]
ram:00071aa4  mov r6,r10
ram:00071aa6  cmp r0,r10
ram:00071aa8  be 0x00071ab8
ram:00071aaa  andi 0x1,r7,r17
ram:00071aae  cmp r0,r17
ram:00071ab0  be 0x00071ab8
ram:00071ab2  mov r10,r6
ram:00071ab4  jarl 0x000b5428,lp
ram:00071ab8  LAB_ram_00071ab8: ld.w 0x0[sp],lp
ram:00071abc  add 0x4,sp
ram:00071abe  jmp [lp]
*/
