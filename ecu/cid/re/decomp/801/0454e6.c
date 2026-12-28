// CidDimming_SetOutput @ ram:000454e6  (162 bytes)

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
ram:000454e6  add -0xc,sp
ram:000454e8  st.w lp,0x8[sp]
ram:000454ec  st.w r28,0x4[sp]
ram:000454f0  st.w r29,0x0[sp]
ram:000454f4  mov r6,r28
ram:000454f6  zxh r7
ram:000454f8  mov r7,r17
ram:000454fa  addi -0x3e9,r17,r0
ram:000454fe  bnc 0x00045504
ram:00045500  movea 0x3e8,r0,r7
ram:00045504  LAB_ram_00045504: ld.bu 0x1ae[r28],r14
ram:00045508  mov r14,r15
ram:0004550a  shl 0x3,r15
ram:0004550c  mov r15,r16
ram:0004550e  ld.bu 0x1ae[r28],r11
ram:00045512  mov r11,r12
ram:00045514  shl 0x3,r12
ram:00045516  mov r12,r13
ram:00045518  movea 0x1388,r0,r17
ram:0004551c  mov r17,r10
ram:0004551e  sub r13,r10
ram:00045520  mov r10,r14
ram:00045522  mulu r7,r14,r0
ram:00045526  mov r14,r15
ram:00045528  mov r15,r13
ram:0004552a  movea 0x3e8,r0,r12
ram:0004552e  divu r12,r13,r0
ram:00045532  mov r13,r11
ram:00045534  add r16,r11
ram:00045536  mov r11,r10
ram:00045538  zxh r10
ram:0004553a  mov r10,r29
ram:0004553c  st.h r29,0x1a0[r28]
ram:00045540  jarl 0x00044346,lp
ram:00045544  ld.w 0x1c0[r10],r17
ram:00045548  cmp 0x1,r17
ram:0004554a  bne 0x0004556e
ram:0004554c  jarl 0x000443a8,lp
ram:00045550  ld.hu 0x6[r10],r14
ram:00045554  mov r14,r15
ram:00045556  mul 0x1e,r15,r0
ram:0004555a  mov r15,r16
ram:0004555c  movea 0x14,r0,r12
ram:00045560  mov r16,r11
ram:00045562  divh r12,r11
ram:00045564  mov r11,r13
ram:00045566  add r13,r29
ram:00045568  zxh r29
ram:0004556a  st.h r29,0x1a2[r28]
ram:0004556e  LAB_ram_0004556e: mov r29,r10
ram:00045570  mov r10,r7
ram:00045572  mov 0x1,r6
ram:00045574  jarl 0x000a3ff0,lp
ram:00045578  ld.w 0x8[sp],lp
ram:0004557c  ld.w 0x0[sp],r29
ram:00045580  ld.w 0x4[sp],r28
ram:00045584  add 0xc,sp
ram:00045586  jmp [lp]
*/
