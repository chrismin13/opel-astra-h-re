// host_close @ ram:000bb4fe  (36 bytes)

/* Host call 5 */

void host_close(undefined4 param_1)

{
  host_call(0x20005,param_1);
  return;
}


/* ---- disassembly ----
ram:000bb4fe  add -0x8,sp
ram:000bb500  st.w lp,0x4[sp]
ram:000bb504  st.w r28,0x0[sp]
ram:000bb508  mov sp,r28
ram:000bb50a  mov r6,r7
ram:000bb50c  mov 0x20005,r6
ram:000bb512  jarl 0x000bb436,lp
ram:000bb516  ld.w 0x4[sp],lp
ram:000bb51a  ld.w 0x0[sp],r28
ram:000bb51e  add 0x8,sp
ram:000bb520  jmp [lp]
*/
