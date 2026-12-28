// CBcFunction_IsSpeedOk @ ram:0006f614  (40 bytes)

/* Vehicle speed signal valid; inferred: read in the code, not tried in the emulator */

bool CBcFunction_IsSpeedOk(int param_1)

{
  int iVar1;
  
  iVar1 = CInputEngineOn_Get(param_1 + 0x3c);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:0006f614  add -0x4,sp
ram:0006f616  st.w lp,0x0[sp]
ram:0006f61a  mov r6,r10
ram:0006f61c  movea 0x3c,r10,r6
ram:0006f620  jarl 0x00079f84,lp
ram:0006f624  mov r10,r11
ram:0006f626  cmp r0,r11
ram:0006f628  be 0x0006f62e
ram:0006f62a  mov 0x1,r11
ram:0006f62c  br 0x0006f630
ram:0006f62e  LAB_ram_0006f62e: mov 0x0,r11
ram:0006f630  LAB_ram_0006f630: zxb r11
ram:0006f632  mov r11,r10
ram:0006f634  ld.w 0x0[sp],lp
ram:0006f638  add 0x4,sp
ram:0006f63a  jmp [lp]
*/
