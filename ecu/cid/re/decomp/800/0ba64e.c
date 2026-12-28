// host_close @ ram:000ba64e  (36 bytes)

/* Host call 5 */

void host_close(undefined4 param_1)

{
  host_call(0x20005,param_1);
  return;
}


/* ---- disassembly ----
ram:000ba64e  add -0x8,sp
ram:000ba650  st.w lp,0x4[sp]
ram:000ba654  st.w r28,0x0[sp]
ram:000ba658  mov sp,r28
ram:000ba65a  mov r6,r7
ram:000ba65c  mov 0x20005,r6
ram:000ba662  jarl 0x000ba586,lp
ram:000ba666  ld.w 0x4[sp],lp
ram:000ba66a  ld.w 0x0[sp],r28
ram:000ba66e  add 0x8,sp
ram:000ba670  jmp [lp]
*/
