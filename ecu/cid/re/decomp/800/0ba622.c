// host_lseek @ ram:000ba622  (44 bytes)

/* Host call 7 */

void host_lseek(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  host_call(0x40007,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000ba622  add -0x8,sp
ram:000ba624  st.w lp,0x4[sp]
ram:000ba628  st.w r28,0x0[sp]
ram:000ba62c  mov sp,r28
ram:000ba62e  mov r8,r10
ram:000ba630  mov r7,r9
ram:000ba632  mov r9,r8
ram:000ba634  mov r10,r9
ram:000ba636  mov r6,r7
ram:000ba638  mov 0x40007,r6
ram:000ba63e  jarl 0x000ba586,lp
ram:000ba642  ld.w 0x4[sp],lp
ram:000ba646  ld.w 0x0[sp],r28
ram:000ba64a  add 0x8,sp
ram:000ba64c  jmp [lp]
*/
