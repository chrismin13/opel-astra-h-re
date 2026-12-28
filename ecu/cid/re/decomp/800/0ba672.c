// host_call_6 @ ram:000ba672  (38 bytes)

/* Host call 6 */

void host_call_6(undefined4 param_1,undefined4 param_2)

{
  host_call(0x30006,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000ba672  add -0x8,sp
ram:000ba674  st.w lp,0x4[sp]
ram:000ba678  st.w r28,0x0[sp]
ram:000ba67c  mov sp,r28
ram:000ba67e  mov r7,r8
ram:000ba680  mov r6,r7
ram:000ba682  mov 0x30006,r6
ram:000ba688  jarl 0x000ba586,lp
ram:000ba68c  ld.w 0x4[sp],lp
ram:000ba690  ld.w 0x0[sp],r28
ram:000ba694  add 0x8,sp
ram:000ba696  jmp [lp]
*/
