// host_lseek @ ram:000bb4d2  (44 bytes)

/* Host call 7 */

void host_lseek(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40007,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bb4d2  add -0x8,sp
ram:000bb4d4  st.w lp,0x4[sp]
ram:000bb4d8  st.w r28,0x0[sp]
ram:000bb4dc  mov sp,r28
ram:000bb4de  mov r8,r10
ram:000bb4e0  mov r7,r9
ram:000bb4e2  mov r9,r8
ram:000bb4e4  mov r10,r9
ram:000bb4e6  mov r6,r7
ram:000bb4e8  mov 0x40007,r6
ram:000bb4ee  jarl 0x000bb436,lp
ram:000bb4f2  ld.w 0x4[sp],lp
ram:000bb4f6  ld.w 0x0[sp],r28
ram:000bb4fa  add 0x8,sp
ram:000bb4fc  jmp [lp]
*/
