// diag_leave_tests @ ram:0003e65a  (36 bytes)

/* Removes the test picture and stops the device test */

void diag_leave_tests(void)

{
  cs_call_subscribers(0xc9,0,0);
  pm_diag_app_mode(0,0,0);
  return;
}


/* ---- disassembly ----
ram:0003e65a  add -0x4,sp
ram:0003e65c  st.w lp,0x0[sp]
ram:0003e660  movea 0xc9,r0,r6
ram:0003e664  mov 0x0,r7
ram:0003e666  mov 0x0,r8
ram:0003e668  jarl 0x00039aae,lp
ram:0003e66c  mov 0x0,r6
ram:0003e66e  mov 0x0,r7
ram:0003e670  mov 0x0,r8
ram:0003e672  jarl 0x000a600c,lp
ram:0003e676  ld.w 0x0[sp],lp
ram:0003e67a  add 0x4,sp
ram:0003e67c  jmp [lp]
*/
