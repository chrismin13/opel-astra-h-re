// FuBC_set_test_mode_log @ ram:0007405a  (40 bytes)

/* Logs "Activate FU BC - Test mode %s" */

void FuBC_set_test_mode_log(int param_1)

{
  FUN_ram_0007bb4e(param_1 + 0x1e38);
  FUN_ram_000844e8(param_1 + 0x80c);
  return;
}


/* ---- disassembly ----
ram:0007405a  add -0x8,sp
ram:0007405c  st.w lp,0x4[sp]
ram:00074060  st.w r29,0x0[sp]
ram:00074064  mov r6,r29
ram:00074066  movea 0x1e38,r29,r6
ram:0007406a  jarl 0x0007bb4e,lp
ram:0007406e  movea 0x80c,r29,r6
ram:00074072  jarl 0x000844e8,lp
ram:00074076  ld.w 0x4[sp],lp
ram:0007407a  ld.w 0x0[sp],r29
ram:0007407e  add 0x8,sp
ram:00074080  jmp [lp]
*/
