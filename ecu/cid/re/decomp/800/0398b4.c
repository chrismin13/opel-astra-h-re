// subscribe_direct @ ram:000398b4  (30 bytes)

/* (message, function) Called at once in the sender's task */

void subscribe_direct(undefined4 param_1,undefined4 param_2)

{
  SubscribeMessage(param_1,param_2,0x14);
  return;
}


/* ---- disassembly ----
ram:000398b4  add -0x4,sp
ram:000398b6  st.w lp,0x0[sp]
ram:000398ba  mov r6,r10
ram:000398bc  mov r7,r11
ram:000398be  mov r10,r6
ram:000398c0  mov r11,r7
ram:000398c2  movea 0x14,r0,r8
ram:000398c6  jarl 0x000398d2,lp
ram:000398ca  ld.w 0x0[sp],lp
ram:000398ce  add 0x4,sp
ram:000398d0  jmp [lp]
*/
