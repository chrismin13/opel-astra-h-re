// FUN_ram_000382ba @ ram:000382ba  (30 bytes)

void FUN_ram_000382ba(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_00038374(param_1,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000382ba  add -0x4,sp
ram:000382bc  st.w lp,0x0[sp]
ram:000382c0  mov r6,r10
ram:000382c2  mov r7,r12
ram:000382c4  mov r10,r11
ram:000382c6  mov r10,r6
ram:000382c8  mov r11,r7
ram:000382ca  mov r12,r8
ram:000382cc  jarl 0x00038374,lp
ram:000382d0  ld.w 0x0[sp],lp
ram:000382d4  add 0x4,sp
ram:000382d6  jmp [lp]
*/
