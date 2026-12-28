// subscribe_self @ ram:00039864  (60 bytes)

/* (message) For the running task */

void subscribe_self(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = os_current_task();
  SubscribeMessage(param_1,*(undefined4 *)(&os_tasks + (short)uVar1 * 0x144),uVar1);
  return;
}


/* ---- disassembly ----
ram:00039864  add -0x8,sp
ram:00039866  st.w lp,0x4[sp]
ram:0003986a  st.w r29,0x0[sp]
ram:0003986e  mov r6,r29
ram:00039870  jarl 0x00008a92,lp
ram:00039874  mov r10,r17
ram:00039876  sxh r17
ram:00039878  mulhi 0x144,r17,r16
ram:0003987c  mov 0x1087364,r14
ram:00039882  mov r16,r15
ram:00039884  add r14,r15
ram:00039886  ld.w 0x0[r15],r11
ram:0003988a  mov r29,r6
ram:0003988c  mov r11,r7
ram:0003988e  mov r10,r8
ram:00039890  jarl 0x000398f0,lp
ram:00039894  ld.w 0x4[sp],lp
ram:00039898  ld.w 0x0[sp],r29
ram:0003989c  add 0x8,sp
ram:0003989e  jmp [lp]
*/
