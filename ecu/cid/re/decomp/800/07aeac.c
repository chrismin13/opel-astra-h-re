// CTestPage_Refresh @ ram:0007aeac  (268 bytes)

/* Fills the five lines, title and time */

void CTestPage_Refresh(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))((int)*(short *)(*param_1 + 0x78) + (int)param_1);
  (**(code **)(*param_1 + 0x54))((int)*(short *)(*param_1 + 0x50) + (int)param_1,param_1 + 0x62);
  (**(code **)(*param_1 + 0x5c))((int)*(short *)(*param_1 + 0x58) + (int)param_1,param_1 + 0xa6);
  (**(code **)(*param_1 + 100))((int)*(short *)(*param_1 + 0x60) + (int)param_1,param_1 + 0xea);
  (**(code **)(*param_1 + 0x6c))((int)*(short *)(*param_1 + 0x68) + (int)param_1,param_1 + 0x12e);
  (**(code **)(*param_1 + 0x74))((int)*(short *)(*param_1 + 0x70) + (int)param_1,param_1 + 0x172);
  CTestPage_PrintTitle(param_1,param_1 + 0x1d9);
  CTestPage_PrintTime(param_1,param_1 + 0x25d);
  return;
}


/* ---- disassembly ----
ram:0007aeac  add -0x8,sp
ram:0007aeae  st.w lp,0x4[sp]
ram:0007aeb2  st.w r29,0x0[sp]
ram:0007aeb6  mov r6,r29
ram:0007aeb8  ld.w 0x0[r29],r9
ram:0007aebc  addi 0x78,r9,r9
ram:0007aec0  ld.h 0x0[r9],r16
ram:0007aec4  mov r16,r17
ram:0007aec6  add r29,r17
ram:0007aec8  mov r17,r6
ram:0007aeca  ld.w 0x4[r9],r15
ram:0007aece  mov 0x7aed6,lp
ram:0007aed4  jmp [r15]
ram:0007aed6  ld.w 0x0[r29],r9
ram:0007aeda  addi 0x50,r9,r9
ram:0007aede  ld.h 0x0[r9],r13
ram:0007aee2  mov r13,r14
ram:0007aee4  add r29,r14
ram:0007aee6  mov r14,r6
ram:0007aee8  movea 0x188,r29,r7
ram:0007aeec  ld.w 0x4[r9],r12
ram:0007aef0  mov 0x7aef8,lp
ram:0007aef6  jmp [r12]
ram:0007aef8  ld.w 0x0[r29],r9
ram:0007aefc  addi 0x58,r9,r9
ram:0007af00  ld.h 0x0[r9],r10
ram:0007af04  mov r10,r11
ram:0007af06  add r29,r11
ram:0007af08  mov r11,r6
ram:0007af0a  movea 0x188,r29,r16
ram:0007af0e  addi 0x110,r16,r17
ram:0007af12  mov r17,r7
ram:0007af14  ld.w 0x4[r9],r15
ram:0007af18  mov 0x7af20,lp
ram:0007af1e  jmp [r15]
ram:0007af20  ld.w 0x0[r29],r9
ram:0007af24  addi 0x60,r9,r9
ram:0007af28  ld.h 0x0[r9],r13
ram:0007af2c  mov r13,r14
ram:0007af2e  add r29,r14
ram:0007af30  mov r14,r6
ram:0007af32  movea 0x188,r29,r11
ram:0007af36  addi 0x220,r11,r12
ram:0007af3a  mov r12,r7
ram:0007af3c  ld.w 0x4[r9],r10
ram:0007af40  mov 0x7af48,lp
ram:0007af46  jmp [r10]
ram:0007af48  ld.w 0x0[r29],r9
ram:0007af4c  addi 0x68,r9,r9
ram:0007af50  ld.h 0x0[r9],r16
ram:0007af54  mov r16,r17
ram:0007af56  add r29,r17
ram:0007af58  mov r17,r6
ram:0007af5a  movea 0x188,r29,r14
ram:0007af5e  addi 0x330,r14,r15
ram:0007af62  mov r15,r7
ram:0007af64  ld.w 0x4[r9],r13
ram:0007af68  mov 0x7af70,lp
ram:0007af6e  jmp [r13]
ram:0007af70  ld.w 0x0[r29],r9
ram:0007af74  addi 0x70,r9,r9
ram:0007af78  ld.h 0x0[r9],r11
ram:0007af7c  mov r11,r12
ram:0007af7e  add r29,r12
ram:0007af80  mov r12,r6
ram:0007af82  movea 0x188,r29,r17
ram:0007af86  addi 0x440,r17,r10
ram:0007af8a  mov r10,r7
ram:0007af8c  ld.w 0x4[r9],r16
ram:0007af90  mov 0x7af98,lp
ram:0007af96  jmp [r16]
ram:0007af98  mov r29,r6
ram:0007af9a  movea 0x764,r29,r7
ram:0007af9e  jarl 0x0007ae50,lp
ram:0007afa2  mov r29,r6
ram:0007afa4  movea 0x974,r29,r7
ram:0007afa8  jarl 0x0007adc2,lp
ram:0007afac  ld.w 0x4[sp],lp
ram:0007afb0  ld.w 0x0[sp],r29
ram:0007afb4  add 0x8,sp
ram:0007afb6  jmp [lp]
*/
