// host_read @ ram:000bb5aa  (42 bytes)

/* Host call 0 */

void host_read(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40000,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bb5aa  add -0x8,sp
ram:000bb5ac  st.w lp,0x4[sp]
ram:000bb5b0  st.w r28,0x0[sp]
ram:000bb5b4  mov sp,r28
ram:000bb5b6  mov r8,r10
ram:000bb5b8  mov r7,r9
ram:000bb5ba  mov r9,r8
ram:000bb5bc  mov r10,r9
ram:000bb5be  mov r6,r7
ram:000bb5c0  movhi 0x4,r0,r6
ram:000bb5c4  jarl 0x000bb436,lp
ram:000bb5c8  ld.w 0x4[sp],lp
ram:000bb5cc  ld.w 0x0[sp],r28
ram:000bb5d0  add 0x8,sp
ram:000bb5d2  jmp [lp]
*/
