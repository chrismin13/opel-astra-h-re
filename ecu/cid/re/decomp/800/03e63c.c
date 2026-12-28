// diag_leave_tests @ ram:0003e63c  (36 bytes)

/* Removes the test picture and stops the device test */

void diag_leave_tests(void)

{
  cs_call_subscribers(0xc9,0,0);
  pm_diag_app_mode(0,0,0);
  return;
}


/* ---- disassembly ----
ram:0003e63c  add -0x4,sp
ram:0003e63e  st.w lp,0x0[sp]
ram:0003e642  movea 0xc9,r0,r6
ram:0003e646  mov 0x0,r7
ram:0003e648  mov 0x0,r8
ram:0003e64a  jarl 0x00039a90,lp
ram:0003e64e  mov 0x0,r6
ram:0003e650  mov 0x0,r7
ram:0003e652  mov 0x0,r8
ram:0003e654  jarl 0x000a515a,lp
ram:0003e658  ld.w 0x0[sp],lp
ram:0003e65c  add 0x4,sp
ram:0003e65e  jmp [lp]
*/
