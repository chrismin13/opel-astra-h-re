// host_write @ ram:000bb5d4  (44 bytes)

/* Host call 1 */

void host_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40001,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bb5d4  add -0x8,sp
ram:000bb5d6  st.w lp,0x4[sp]
ram:000bb5da  st.w r28,0x0[sp]
ram:000bb5de  mov sp,r28
ram:000bb5e0  mov r8,r10
ram:000bb5e2  mov r7,r9
ram:000bb5e4  mov r9,r8
ram:000bb5e6  mov r10,r9
ram:000bb5e8  mov r6,r7
ram:000bb5ea  mov 0x40001,r6
ram:000bb5f0  jarl 0x000bb436,lp
ram:000bb5f4  ld.w 0x4[sp],lp
ram:000bb5f8  ld.w 0x0[sp],r28
ram:000bb5fc  add 0x8,sp
ram:000bb5fe  jmp [lp]
*/
