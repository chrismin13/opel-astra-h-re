// CidDimming_ApplyChart @ ram:000455f6  (166 bytes)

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
ram:000455f6  addi -0x18,sp,sp
ram:000455fa  st.w lp,0x14[sp]
ram:000455fe  st.w r28,0x10[sp]
ram:00045602  st.w r29,0xc[sp]
ram:00045606  mov r6,r28
ram:00045608  mov r7,r29
ram:0004560a  zxh r29
ram:0004560c  jarl 0x00044346,lp
ram:00045610  mov r10,r6
ram:00045612  movea 0x8,sp,r7
ram:00045616  jarl 0x0004337a,lp
ram:0004561a  ld.w 0x8[sp],r17
ram:0004561e  cmp 0x1,r17
ram:00045620  bne 0x00045644
ram:00045622  jarl 0x00044346,lp
ram:00045626  mov r10,r6
ram:00045628  movea 0x20,r28,r7
ram:0004562c  mov r29,r16
ram:0004562e  sxh r16
ram:00045630  mov r16,r15
ram:00045632  mov r15,r9
ram:00045634  movea 0x6,sp,r14
ram:00045638  st.w r14,0x0[sp]
ram:0004563c  mov 0x6,r8
ram:0004563e  jarl 0x00043388,lp
ram:00045642  br 0x00045664
ram:00045644  LAB_ram_00045644: jarl 0x00044346,lp
ram:00045648  mov r10,r6
ram:0004564a  movea 0x8,r28,r7
ram:0004564e  mov r29,r13
ram:00045650  sxh r13
ram:00045652  mov r13,r12
ram:00045654  mov r12,r9
ram:00045656  movea 0x6,sp,r11
ram:0004565a  st.w r11,0x0[sp]
ram:0004565e  mov 0x6,r8
ram:00045660  jarl 0x00043388,lp
ram:00045664  LAB_ram_00045664: ld.h 0x6[sp],r10
ram:00045668  addi -0x3e8,r10,r0
ram:0004566c  ble 0x00045676
ram:0004566e  movea 0x3e8,r0,r17
ram:00045672  st.h r17,0x6[sp]
ram:00045676  LAB_ram_00045676: ld.h 0x6[sp],r16
ram:0004567a  st.h r16,0x1ac[r28]
ram:0004567e  ld.hu 0x6[sp],r15
ram:00045682  mov r15,r14
ram:00045684  mov r14,r11
ram:00045686  zxh r11
ram:00045688  mov r11,r10
ram:0004568a  ld.w 0x14[sp],lp
ram:0004568e  ld.w 0xc[sp],r29
ram:00045692  ld.w 0x10[sp],r28
ram:00045696  addi 0x18,sp,sp
ram:0004569a  jmp [lp]
*/
