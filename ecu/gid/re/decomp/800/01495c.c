// FUN_ram_0001495c @ ram:0001495c  (44 bytes)

void FUN_ram_0001495c(undefined2 param_1)

{
  FUN_ram_0004281a(param_1);
  DAT_ram_010459f9 = 0xff;
  return;
}


/* ---- disassembly ----
ram:0001495c  add -0x4,sp
ram:0001495e  st.w lp,0x0[sp]
ram:00014962  mov r6,r10
ram:00014964  zxh r10
ram:00014966  mov r10,r17
ram:00014968  mov r17,r6
ram:0001496a  jarl 0x0004281a,lp
ram:0001496e  mov 0x10459e7,r15
ram:00014974  addi 0x12,r15,r16
ram:00014978  movea 0xff,r0,r14
ram:0001497c  st.b r14,0x0[r16]
ram:00014980  ld.w 0x0[sp],lp
ram:00014984  add 0x4,sp
ram:00014986  jmp [lp]
*/
