// CidDimming_ApplyChart @ ram:0004550a  (166 bytes)

/* Light input through the day or night curve (6 points) */

short CidDimming_ApplyChart(int param_1,short param_2)

{
  undefined4 uVar1;
  short sStack_12;
  int iStack_10;
  
  uVar1 = DisplayCtrl_Instance_b();
  DisplayCtrl_GetChart(uVar1,&iStack_10);
  if (iStack_10 == 1) {
    uVar1 = DisplayCtrl_Instance_b();
    lut_interp_s16(uVar1,param_1 + 0x20,6,(int)param_2,&sStack_12);
  }
  else {
    uVar1 = DisplayCtrl_Instance_b();
    lut_interp_s16(uVar1,param_1 + 8,6,(int)param_2,&sStack_12);
  }
  if (1000 < sStack_12) {
    sStack_12 = 1000;
  }
  *(short *)(param_1 + 0x1ac) = sStack_12;
  return sStack_12;
}


/* ---- disassembly ----
ram:0004550a  addi -0x18,sp,sp
ram:0004550e  st.w lp,0x14[sp]
ram:00045512  st.w r28,0x10[sp]
ram:00045516  st.w r29,0xc[sp]
ram:0004551a  mov r6,r28
ram:0004551c  mov r7,r29
ram:0004551e  zxh r29
ram:00045520  jarl 0x0004425a,lp
ram:00045524  mov r10,r6
ram:00045526  movea 0x8,sp,r7
ram:0004552a  jarl 0x0004328e,lp
ram:0004552e  ld.w 0x8[sp],r17
ram:00045532  cmp 0x1,r17
ram:00045534  bne 0x00045558
ram:00045536  jarl 0x0004425a,lp
ram:0004553a  mov r10,r6
ram:0004553c  movea 0x20,r28,r7
ram:00045540  mov r29,r16
ram:00045542  sxh r16
ram:00045544  mov r16,r15
ram:00045546  mov r15,r9
ram:00045548  movea 0x6,sp,r14
ram:0004554c  st.w r14,0x0[sp]
ram:00045550  mov 0x6,r8
ram:00045552  jarl 0x0004329c,lp
ram:00045556  br 0x00045578
ram:00045558  LAB_ram_00045558: jarl 0x0004425a,lp
ram:0004555c  mov r10,r6
ram:0004555e  movea 0x8,r28,r7
ram:00045562  mov r29,r13
ram:00045564  sxh r13
ram:00045566  mov r13,r12
ram:00045568  mov r12,r9
ram:0004556a  movea 0x6,sp,r11
ram:0004556e  st.w r11,0x0[sp]
ram:00045572  mov 0x6,r8
ram:00045574  jarl 0x0004329c,lp
ram:00045578  LAB_ram_00045578: ld.h 0x6[sp],r10
ram:0004557c  addi -0x3e8,r10,r0
ram:00045580  ble 0x0004558a
ram:00045582  movea 0x3e8,r0,r17
ram:00045586  st.h r17,0x6[sp]
ram:0004558a  LAB_ram_0004558a: ld.h 0x6[sp],r16
ram:0004558e  st.h r16,0x1ac[r28]
ram:00045592  ld.hu 0x6[sp],r15
ram:00045596  mov r15,r14
ram:00045598  mov r14,r11
ram:0004559a  zxh r11
ram:0004559c  mov r11,r10
ram:0004559e  ld.w 0x14[sp],lp
ram:000455a2  ld.w 0xc[sp],r29
ram:000455a6  ld.w 0x10[sp],r28
ram:000455aa  addi 0x18,sp,sp
ram:000455ae  jmp [lp]
*/
