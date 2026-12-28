// CStartPicture_Reset @ ram:00065e70  (126 bytes)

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
ram:00065e70  add -0x8,sp
ram:00065e72  st.w lp,0x4[sp]
ram:00065e76  st.w r29,0x0[sp]
ram:00065e7a  mov r6,r29
ram:00065e7c  st.b r0,0x68[r29]
ram:00065e80  st.b r0,0x6a[r29]
ram:00065e84  st.b r0,0x71[r29]
ram:00065e88  st.w r0,0x6c[r29]
ram:00065e8c  st.b r0,0x70[r29]
ram:00065e90  st.b r0,0xd[r29]
ram:00065e94  st.b r0,0x73[r29]
ram:00065e98  st.b r0,0x74[r29]
ram:00065e9c  st.b r0,0x69[r29]
ram:00065ea0  movea 0x7c,r29,r6
ram:00065ea4  jarl 0x0003859e,lp
ram:00065ea8  movea 0x7c,r29,r6
ram:00065eac  mov 0x65d02,r7
ram:00065eb2  mov 0x5,r8
ram:00065eb4  jarl 0x000384da,lp
ram:00065eb8  mov r29,r6
ram:00065eba  jarl 0x00065cbe,lp
ram:00065ebe  st.w r10,0x98[r29]
ram:00065ec2  mov r29,r6
ram:00065ec4  mov 0x0,r7
ram:00065ec6  jarl 0x00065d46,lp
ram:00065eca  ld.w 0x2c[r29],r10
ram:00065ece  ld.h 0x18[r10],r15
ram:00065ed2  ld.w 0x1c[r10],r14
ram:00065ed6  mov 0x65ee2,lp
ram:00065edc  mov r15,r6
ram:00065ede  add r29,r6
ram:00065ee0  jmp [r14]
ram:00065ee2  ld.w 0x0[sp],r29
ram:00065ee6  ld.w 0x4[sp],lp
ram:00065eea  add 0x8,sp
ram:00065eec  jmp [lp]
*/
