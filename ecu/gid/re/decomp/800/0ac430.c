// FUN_ram_000ac430 @ ram:000ac430  (44 bytes)

void FUN_ram_000ac430(undefined4 param_1)

{
  FUN_ram_0002ed06(DAT_ram_01045510,1);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000ac430  add -0x8,sp
ram:000ac432  st.w lp,0x4[sp]
ram:000ac436  st.w r29,0x0[sp]
ram:000ac43a  mov r6,r29
ram:000ac43c  movhi 0x104,r0,r6
ram:000ac440  ld.w 0x5510[r6],r6
ram:000ac444  mov 0x1,r7
ram:000ac446  jarl 0x0002ed06,lp
ram:000ac44a  mov r29,r6
ram:000ac44c  jarl 0x0002ed62,lp
ram:000ac450  ld.w 0x0[sp],r29
ram:000ac454  ld.w 0x4[sp],lp
ram:000ac458  add 0x8,sp
ram:000ac45a  jmp [lp]
*/
