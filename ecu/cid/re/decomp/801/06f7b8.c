// CBcFunction_IsSpeedOk @ ram:0006f7b8  (40 bytes)

/* Vehicle speed signal valid; inferred: read in the code, not tried in the emulator */

bool CBcFunction_IsSpeedOk(int param_1)

{
  int iVar1;
  
  iVar1 = CInputEngineOn_Get(param_1 + 0x3c);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:0006f7b8  add -0x4,sp
ram:0006f7ba  st.w lp,0x0[sp]
ram:0006f7be  mov r6,r10
ram:0006f7c0  movea 0x3c,r10,r6
ram:0006f7c4  jarl 0x0007a50e,lp
ram:0006f7c8  mov r10,r11
ram:0006f7ca  cmp r0,r11
ram:0006f7cc  be 0x0006f7d2
ram:0006f7ce  mov 0x1,r11
ram:0006f7d0  br 0x0006f7d4
ram:0006f7d2  LAB_ram_0006f7d2: mov 0x0,r11
ram:0006f7d4  LAB_ram_0006f7d4: zxb r11
ram:0006f7d6  mov r11,r10
ram:0006f7d8  ld.w 0x0[sp],lp
ram:0006f7dc  add 0x4,sp
ram:0006f7de  jmp [lp]
*/
