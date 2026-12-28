// FuBC_set_test_mode_log @ ram:00073ce2  (40 bytes)

/* Logs "Activate FU BC - Test mode %s" */

void FuBC_set_test_mode_log(int param_1)

{
  FUN_ram_0007b6ac(param_1 + 0x1c6c);
  FUN_ram_00083b22(param_1 + 0x6e8);
  return;
}


/* ---- disassembly ----
ram:00073ce2  add -0x8,sp
ram:00073ce4  st.w lp,0x4[sp]
ram:00073ce8  st.w r29,0x0[sp]
ram:00073cec  mov r6,r29
ram:00073cee  movea 0x1c6c,r29,r6
ram:00073cf2  jarl 0x0007b6ac,lp
ram:00073cf6  movea 0x6e8,r29,r6
ram:00073cfa  jarl 0x00083b22,lp
ram:00073cfe  ld.w 0x4[sp],lp
ram:00073d02  ld.w 0x0[sp],r29
ram:00073d06  add 0x8,sp
ram:00073d08  jmp [lp]
*/
