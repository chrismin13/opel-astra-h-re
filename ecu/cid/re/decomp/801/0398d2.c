// subscribe_direct @ ram:000398d2  (30 bytes)

/* (message, function) Called at once in the sender's task */

void subscribe_direct(undefined4 param_1,undefined4 param_2)

{
  SubscribeMessage(param_1,param_2,0x14);
  return;
}


/* ---- disassembly ----
ram:000398d2  add -0x4,sp
ram:000398d4  st.w lp,0x0[sp]
ram:000398d8  mov r6,r10
ram:000398da  mov r7,r11
ram:000398dc  mov r10,r6
ram:000398de  mov r11,r7
ram:000398e0  movea 0x14,r0,r8
ram:000398e4  jarl 0x000398f0,lp
ram:000398e8  ld.w 0x0[sp],lp
ram:000398ec  add 0x4,sp
ram:000398ee  jmp [lp]
*/
