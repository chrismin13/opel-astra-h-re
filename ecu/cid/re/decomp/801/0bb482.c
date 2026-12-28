// host_call_12 @ ram:000bb482  (44 bytes)

/* Host call, three arguments */

void host_call_12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40012,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bb482  add -0x8,sp
ram:000bb484  st.w lp,0x4[sp]
ram:000bb488  st.w r28,0x0[sp]
ram:000bb48c  mov sp,r28
ram:000bb48e  mov r8,r10
ram:000bb490  mov r7,r9
ram:000bb492  mov r9,r8
ram:000bb494  mov r10,r9
ram:000bb496  mov r6,r7
ram:000bb498  mov 0x40012,r6
ram:000bb49e  jarl 0x000bb436,lp
ram:000bb4a2  ld.w 0x4[sp],lp
ram:000bb4a6  ld.w 0x0[sp],r28
ram:000bb4aa  add 0x8,sp
ram:000bb4ac  jmp [lp]
*/
