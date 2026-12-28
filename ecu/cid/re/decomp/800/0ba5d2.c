// host_call_12 @ ram:000ba5d2  (44 bytes)

/* Host call, three arguments */

void host_call_12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40012,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000ba5d2  add -0x8,sp
ram:000ba5d4  st.w lp,0x4[sp]
ram:000ba5d8  st.w r28,0x0[sp]
ram:000ba5dc  mov sp,r28
ram:000ba5de  mov r8,r10
ram:000ba5e0  mov r7,r9
ram:000ba5e2  mov r9,r8
ram:000ba5e4  mov r10,r9
ram:000ba5e6  mov r6,r7
ram:000ba5e8  mov 0x40012,r6
ram:000ba5ee  jarl 0x000ba586,lp
ram:000ba5f2  ld.w 0x4[sp],lp
ram:000ba5f6  ld.w 0x0[sp],r28
ram:000ba5fa  add 0x8,sp
ram:000ba5fc  jmp [lp]
*/
