// host_call_6 @ ram:000bb522  (38 bytes)

/* Host call 6 */

void host_call_6(undefined4 param_1,undefined4 param_2)

{
  host_call(0x30006,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000bb522  add -0x8,sp
ram:000bb524  st.w lp,0x4[sp]
ram:000bb528  st.w r28,0x0[sp]
ram:000bb52c  mov sp,r28
ram:000bb52e  mov r7,r8
ram:000bb530  mov r6,r7
ram:000bb532  mov 0x30006,r6
ram:000bb538  jarl 0x000bb436,lp
ram:000bb53c  ld.w 0x4[sp],lp
ram:000bb540  ld.w 0x0[sp],r28
ram:000bb544  add 0x8,sp
ram:000bb546  jmp [lp]
*/
