// host_call_8 @ ram:000bb4ae  (36 bytes)

/* Host call, one argument */

void host_call_8(undefined4 param_1)

{
  host_call(0x20008,param_1);
  return;
}


/* ---- disassembly ----
ram:000bb4ae  add -0x8,sp
ram:000bb4b0  st.w lp,0x4[sp]
ram:000bb4b4  st.w r28,0x0[sp]
ram:000bb4b8  mov sp,r28
ram:000bb4ba  mov r6,r7
ram:000bb4bc  mov 0x20008,r6
ram:000bb4c2  jarl 0x000bb436,lp
ram:000bb4c6  ld.w 0x4[sp],lp
ram:000bb4ca  ld.w 0x0[sp],r28
ram:000bb4ce  add 0x8,sp
ram:000bb4d0  jmp [lp]
*/
