// CidDimming_SetOutput @ ram:000453fa  (162 bytes)

/* (light 0..1000) to PWM 1; for sensor source 1 plus 1.5 x heater boost */

void CidDimming_SetOutput(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xffff;
  if (1000 < param_2) {
    param_2 = 1000;
  }
  uVar3 = (((uint)*(byte *)(param_1 + 0x1ae) * -8 + 5000) * param_2) / 1000 +
          (uint)*(byte *)(param_1 + 0x1ae) * 8;
  uVar1 = uVar3 & 0xffff;
  *(short *)(param_1 + 0x1a0) = (short)uVar3;
  iVar2 = DisplayCtrl_Instance_b();
  if (*(int *)(iVar2 + 0x1c0) == 1) {
    iVar2 = CidHeaterControl_Instance_b();
    uVar3 = uVar1 + ((uint)*(ushort *)(iVar2 + 6) * 0x1e) / 0x14;
    uVar1 = uVar3 & 0xffff;
    *(short *)(param_1 + 0x1a2) = (short)uVar3;
  }
  pwm_set(1,uVar1);
  return;
}


/* ---- disassembly ----
ram:000453fa  add -0xc,sp
ram:000453fc  st.w lp,0x8[sp]
ram:00045400  st.w r28,0x4[sp]
ram:00045404  st.w r29,0x0[sp]
ram:00045408  mov r6,r28
ram:0004540a  zxh r7
ram:0004540c  mov r7,r17
ram:0004540e  addi -0x3e9,r17,r0
ram:00045412  bnc 0x00045418
ram:00045414  movea 0x3e8,r0,r7
ram:00045418  LAB_ram_00045418: ld.bu 0x1ae[r28],r14
ram:0004541c  mov r14,r15
ram:0004541e  shl 0x3,r15
ram:00045420  mov r15,r16
ram:00045422  ld.bu 0x1ae[r28],r11
ram:00045426  mov r11,r12
ram:00045428  shl 0x3,r12
ram:0004542a  mov r12,r13
ram:0004542c  movea 0x1388,r0,r17
ram:00045430  mov r17,r10
ram:00045432  sub r13,r10
ram:00045434  mov r10,r14
ram:00045436  mulu r7,r14,r0
ram:0004543a  mov r14,r15
ram:0004543c  mov r15,r13
ram:0004543e  movea 0x3e8,r0,r12
ram:00045442  divu r12,r13,r0
ram:00045446  mov r13,r11
ram:00045448  add r16,r11
ram:0004544a  mov r11,r10
ram:0004544c  zxh r10
ram:0004544e  mov r10,r29
ram:00045450  st.h r29,0x1a0[r28]
ram:00045454  jarl 0x0004425a,lp
ram:00045458  ld.w 0x1c0[r10],r17
ram:0004545c  cmp 0x1,r17
ram:0004545e  bne 0x00045482
ram:00045460  jarl 0x000442bc,lp
ram:00045464  ld.hu 0x6[r10],r14
ram:00045468  mov r14,r15
ram:0004546a  mul 0x1e,r15,r0
ram:0004546e  mov r15,r16
ram:00045470  movea 0x14,r0,r12
ram:00045474  mov r16,r11
ram:00045476  divh r12,r11
ram:00045478  mov r11,r13
ram:0004547a  add r13,r29
ram:0004547c  zxh r29
ram:0004547e  st.h r29,0x1a2[r28]
ram:00045482  LAB_ram_00045482: mov r29,r10
ram:00045484  mov r10,r7
ram:00045486  mov 0x1,r6
ram:00045488  jarl 0x000a313e,lp
ram:0004548c  ld.w 0x8[sp],lp
ram:00045490  ld.w 0x0[sp],r29
ram:00045494  ld.w 0x4[sp],r28
ram:00045498  add 0xc,sp
ram:0004549a  jmp [lp]
*/
