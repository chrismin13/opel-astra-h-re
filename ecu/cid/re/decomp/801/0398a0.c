// subscribe_task @ ram:000398a0  (50 bytes)

/* (message, task) */

void subscribe_task(undefined4 param_1,undefined4 param_2)

{
  SubscribeMessage(param_1,*(undefined4 *)(&os_tasks + (short)param_2 * 0x144),param_2);
  return;
}


/* ---- disassembly ----
ram:000398a0  add -0x4,sp
ram:000398a2  st.w lp,0x0[sp]
ram:000398a6  mov r6,r12
ram:000398a8  mov r7,r10
ram:000398aa  mov r10,r17
ram:000398ac  sxh r17
ram:000398ae  mulhi 0x144,r17,r16
ram:000398b2  mov 0x1087364,r14
ram:000398b8  mov r16,r15
ram:000398ba  add r14,r15
ram:000398bc  ld.w 0x0[r15],r11
ram:000398c0  mov r12,r6
ram:000398c2  mov r11,r7
ram:000398c4  mov r10,r8
ram:000398c6  jarl 0x000398f0,lp
ram:000398ca  ld.w 0x0[sp],lp
ram:000398ce  add 0x4,sp
ram:000398d0  jmp [lp]
*/
