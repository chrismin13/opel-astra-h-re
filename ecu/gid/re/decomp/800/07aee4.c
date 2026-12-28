// FUN_ram_0007aee4 @ ram:0007aee4  (34 bytes)

void FUN_ram_0007aee4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007aee4  add -0x4,sp
ram:0007aee6  st.w lp,0x0[sp]
ram:0007aeea  mov r6,r10
ram:0007aeec  cmp r0,r10
ram:0007aeee  be 0x0007aefe
ram:0007aef0  andi 0x1,r7,r17
ram:0007aef4  cmp r0,r17
ram:0007aef6  be 0x0007aefe
ram:0007aef8  mov r10,r6
ram:0007aefa  jarl 0x000b5428,lp
ram:0007aefe  LAB_ram_0007aefe: ld.w 0x0[sp],lp
ram:0007af02  add 0x4,sp
ram:0007af04  jmp [lp]
*/
