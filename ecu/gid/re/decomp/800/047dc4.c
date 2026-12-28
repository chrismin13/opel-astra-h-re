// FUN_ram_00047dc4 @ ram:00047dc4  (34 bytes)

void FUN_ram_00047dc4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00047dc4  add -0x4,sp
ram:00047dc6  st.w lp,0x0[sp]
ram:00047dca  mov r6,r10
ram:00047dcc  cmp r0,r10
ram:00047dce  be 0x00047dde
ram:00047dd0  andi 0x1,r7,r17
ram:00047dd4  cmp r0,r17
ram:00047dd6  be 0x00047dde
ram:00047dd8  mov r10,r6
ram:00047dda  jarl 0x000b5428,lp
ram:00047dde  LAB_ram_00047dde: ld.w 0x0[sp],lp
ram:00047de2  add 0x4,sp
ram:00047de4  jmp [lp]
*/
