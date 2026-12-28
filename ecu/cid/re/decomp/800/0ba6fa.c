// host_read @ ram:000ba6fa  (42 bytes)

/* Host call 0 */

void host_read(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40000,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000ba6fa  add -0x8,sp
ram:000ba6fc  st.w lp,0x4[sp]
ram:000ba700  st.w r28,0x0[sp]
ram:000ba704  mov sp,r28
ram:000ba706  mov r8,r10
ram:000ba708  mov r7,r9
ram:000ba70a  mov r9,r8
ram:000ba70c  mov r10,r9
ram:000ba70e  mov r6,r7
ram:000ba710  movhi 0x4,r0,r6
ram:000ba714  jarl 0x000ba586,lp
ram:000ba718  ld.w 0x4[sp],lp
ram:000ba71c  ld.w 0x0[sp],r28
ram:000ba720  add 0x8,sp
ram:000ba722  jmp [lp]
*/
