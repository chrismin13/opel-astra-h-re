// CStartPicture_Reset @ ram:00065d4e  (126 bytes)

/* back to start values */

void CStartPicture_Reset(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  TimerObj_stop(param_1 + 0x7c);
  TimerObj_register(param_1 + 0x7c,StartPicture_NextFrame,5);
  uVar1 = StartPicture_FromEeprom(param_1);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  StartPicture_Select(param_1,0);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00065d4e  add -0x8,sp
ram:00065d50  st.w lp,0x4[sp]
ram:00065d54  st.w r29,0x0[sp]
ram:00065d58  mov r6,r29
ram:00065d5a  st.b r0,0x68[r29]
ram:00065d5e  st.b r0,0x6a[r29]
ram:00065d62  st.b r0,0x71[r29]
ram:00065d66  st.w r0,0x6c[r29]
ram:00065d6a  st.b r0,0x70[r29]
ram:00065d6e  st.b r0,0xd[r29]
ram:00065d72  st.b r0,0x73[r29]
ram:00065d76  st.b r0,0x74[r29]
ram:00065d7a  st.b r0,0x69[r29]
ram:00065d7e  movea 0x7c,r29,r6
ram:00065d82  jarl 0x0003858c,lp
ram:00065d86  movea 0x7c,r29,r6
ram:00065d8a  mov 0x65be0,r7
ram:00065d90  mov 0x5,r8
ram:00065d92  jarl 0x000384c8,lp
ram:00065d96  mov r29,r6
ram:00065d98  jarl 0x00065b9c,lp
ram:00065d9c  st.w r10,0x98[r29]
ram:00065da0  mov r29,r6
ram:00065da2  mov 0x0,r7
ram:00065da4  jarl 0x00065c24,lp
ram:00065da8  ld.w 0x2c[r29],r10
ram:00065dac  ld.h 0x18[r10],r15
ram:00065db0  ld.w 0x1c[r10],r14
ram:00065db4  mov 0x65dc0,lp
ram:00065dba  mov r15,r6
ram:00065dbc  add r29,r6
ram:00065dbe  jmp [r14]
ram:00065dc0  ld.w 0x0[sp],r29
ram:00065dc4  ld.w 0x4[sp],lp
ram:00065dc8  add 0x8,sp
ram:00065dca  jmp [lp]
*/
