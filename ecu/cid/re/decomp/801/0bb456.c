// host_call_13 @ ram:000bb456  (44 bytes)

/* Host call, three arguments */

void host_call_13(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40013,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bb456  add -0x8,sp
ram:000bb458  st.w lp,0x4[sp]
ram:000bb45c  st.w r28,0x0[sp]
ram:000bb460  mov sp,r28
ram:000bb462  mov r8,r10
ram:000bb464  mov r7,r9
ram:000bb466  mov r9,r8
ram:000bb468  mov r10,r9
ram:000bb46a  mov r6,r7
ram:000bb46c  mov 0x40013,r6
ram:000bb472  jarl 0x000bb436,lp
ram:000bb476  ld.w 0x4[sp],lp
ram:000bb47a  ld.w 0x0[sp],r28
ram:000bb47e  add 0x8,sp
ram:000bb480  jmp [lp]
*/
