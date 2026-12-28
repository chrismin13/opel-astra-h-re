// host_call_8 @ ram:000ba5fe  (36 bytes)

/* Host call, one argument */

void host_call_8(undefined4 param_1)

{
  host_call(0x20008,param_1);
  return;
}


/* ---- disassembly ----
ram:000ba5fe  add -0x8,sp
ram:000ba600  st.w lp,0x4[sp]
ram:000ba604  st.w r28,0x0[sp]
ram:000ba608  mov sp,r28
ram:000ba60a  mov r6,r7
ram:000ba60c  mov 0x20008,r6
ram:000ba612  jarl 0x000ba586,lp
ram:000ba616  ld.w 0x4[sp],lp
ram:000ba61a  ld.w 0x0[sp],r28
ram:000ba61e  add 0x8,sp
ram:000ba620  jmp [lp]
*/
