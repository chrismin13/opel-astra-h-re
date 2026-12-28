// host_call_13 @ ram:000ba5a6  (44 bytes)

/* Host call, three arguments */

void host_call_13(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40013,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000ba5a6  add -0x8,sp
ram:000ba5a8  st.w lp,0x4[sp]
ram:000ba5ac  st.w r28,0x0[sp]
ram:000ba5b0  mov sp,r28
ram:000ba5b2  mov r8,r10
ram:000ba5b4  mov r7,r9
ram:000ba5b6  mov r9,r8
ram:000ba5b8  mov r10,r9
ram:000ba5ba  mov r6,r7
ram:000ba5bc  mov 0x40013,r6
ram:000ba5c2  jarl 0x000ba586,lp
ram:000ba5c6  ld.w 0x4[sp],lp
ram:000ba5ca  ld.w 0x0[sp],r28
ram:000ba5ce  add 0x8,sp
ram:000ba5d0  jmp [lp]
*/
