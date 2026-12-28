// subscribe_task @ ram:00039882  (50 bytes)

/* (message, task) */

void subscribe_task(undefined4 param_1,undefined4 param_2)

{
  SubscribeMessage(param_1,*(undefined4 *)(&os_tasks + (short)param_2 * 0x144),param_2);
  return;
}


/* ---- disassembly ----
ram:00039882  add -0x4,sp
ram:00039884  st.w lp,0x0[sp]
ram:00039888  mov r6,r12
ram:0003988a  mov r7,r10
ram:0003988c  mov r10,r17
ram:0003988e  sxh r17
ram:00039890  mulhi 0x144,r17,r16
ram:00039894  mov 0x1087364,r14
ram:0003989a  mov r16,r15
ram:0003989c  add r14,r15
ram:0003989e  ld.w 0x0[r15],r11
ram:000398a2  mov r12,r6
ram:000398a4  mov r11,r7
ram:000398a6  mov r10,r8
ram:000398a8  jarl 0x000398d2,lp
ram:000398ac  ld.w 0x0[sp],lp
ram:000398b0  add 0x4,sp
ram:000398b2  jmp [lp]
*/
