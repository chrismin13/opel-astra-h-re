// subscribe_self @ ram:00039846  (60 bytes)

/* (message) For the running task */

void subscribe_self(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = os_current_task();
  SubscribeMessage(param_1,*(undefined4 *)(&os_tasks + (short)uVar1 * 0x144),uVar1);
  return;
}


/* ---- disassembly ----
ram:00039846  add -0x8,sp
ram:00039848  st.w lp,0x4[sp]
ram:0003984c  st.w r29,0x0[sp]
ram:00039850  mov r6,r29
ram:00039852  jarl 0x00008a92,lp
ram:00039856  mov r10,r17
ram:00039858  sxh r17
ram:0003985a  mulhi 0x144,r17,r16
ram:0003985e  mov 0x1087364,r14
ram:00039864  mov r16,r15
ram:00039866  add r14,r15
ram:00039868  ld.w 0x0[r15],r11
ram:0003986c  mov r29,r6
ram:0003986e  mov r11,r7
ram:00039870  mov r10,r8
ram:00039872  jarl 0x000398d2,lp
ram:00039876  ld.w 0x4[sp],lp
ram:0003987a  ld.w 0x0[sp],r29
ram:0003987e  add 0x8,sp
ram:00039880  jmp [lp]
*/
