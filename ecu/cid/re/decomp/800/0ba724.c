// host_write @ ram:000ba724  (44 bytes)

/* Host call 1 */

void host_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40001,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000ba724  add -0x8,sp
ram:000ba726  st.w lp,0x4[sp]
ram:000ba72a  st.w r28,0x0[sp]
ram:000ba72e  mov sp,r28
ram:000ba730  mov r8,r10
ram:000ba732  mov r7,r9
ram:000ba734  mov r9,r8
ram:000ba736  mov r10,r9
ram:000ba738  mov r6,r7
ram:000ba73a  mov 0x40001,r6
ram:000ba740  jarl 0x000ba586,lp
ram:000ba744  ld.w 0x4[sp],lp
ram:000ba748  ld.w 0x0[sp],r28
ram:000ba74c  add 0x8,sp
ram:000ba74e  jmp [lp]
*/
