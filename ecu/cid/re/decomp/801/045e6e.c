// CidDimming_Interpolate @ ram:00045e6e  (262 bytes)

/* Between two temperatures and two light rows */

uint CidDimming_Interpolate
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DisplayCtrl_Instance_b();
  uVar1 = (uint)((param_6 - param_4) * param_8) / 1000 + param_4;
  if (param_2 != param_3) {
    uVar1 = uVar1 - ((uVar1 - ((uint)((param_7 - param_5) * param_8) / 1000 + param_5)) *
                    (*(short *)(iVar2 + 0x23e) * 10 - param_2)) / (uint)(param_3 - param_2);
  }
  return uVar1 / 10 & 0xffff;
}


/* ---- disassembly ----
ram:00045e6e  addi -0x20,sp,sp
ram:00045e72  st.w lp,0x1c[sp]
ram:00045e76  st.w r23,0x18[sp]
ram:00045e7a  st.w r24,0x14[sp]
ram:00045e7e  st.w r25,0x10[sp]
ram:00045e82  st.w r26,0xc[sp]
ram:00045e86  st.w r27,0x8[sp]
ram:00045e8a  st.w r28,0x4[sp]
ram:00045e8e  st.w r29,0x0[sp]
ram:00045e92  mov r7,r29
ram:00045e94  mov r8,r28
ram:00045e96  mov r9,r27
ram:00045e98  ld.w 0x20[sp],r26
ram:00045e9c  ld.w 0x24[sp],r24
ram:00045ea0  ld.w 0x28[sp],r23
ram:00045ea4  ld.w 0x2c[sp],r25
ram:00045ea8  mov 0x0,r9
ram:00045eaa  mov 0x0,r11
ram:00045eac  jarl 0x00044346,lp
ram:00045eb0  mov r10,r11
ram:00045eb2  movea 0x238,r11,r16
ram:00045eb6  addi 0x6,r16,r17
ram:00045eba  ld.h 0x0[r17],r15
ram:00045ebe  mov r15,r14
ram:00045ec0  sxh r14
ram:00045ec2  mov r14,r11
ram:00045ec4  mov r11,r8
ram:00045ec6  mov r24,r13
ram:00045ec8  sub r27,r13
ram:00045eca  mov r13,r11
ram:00045ecc  mul r25,r11,r0
ram:00045ed0  mov r11,r12
ram:00045ed2  movea 0x3e8,r0,r17
ram:00045ed6  mov r12,r16
ram:00045ed8  divh r17,r16
ram:00045eda  mov r16,r10
ram:00045edc  mov r10,r9
ram:00045ede  add r27,r9
ram:00045ee0  mov r23,r15
ram:00045ee2  sub r26,r15
ram:00045ee4  mov r15,r13
ram:00045ee6  mul r25,r13,r0
ram:00045eea  mov r13,r14
ram:00045eec  movea 0x3e8,r0,r11
ram:00045ef0  mov r14,r10
ram:00045ef2  divh r11,r10
ram:00045ef4  mov r10,r12
ram:00045ef6  mov r12,r11
ram:00045ef8  add r26,r11
ram:00045efa  cmp r28,r29
ram:00045efc  bne 0x00045f12
ram:00045efe  mov r9,r17
ram:00045f00  mov 0xa,r16
ram:00045f02  divu r16,r17,r0
ram:00045f06  mov r17,r15
ram:00045f08  zxh r15
ram:00045f0a  mov r15,r14
ram:00045f0c  mov r14,r11
ram:00045f0e  zxh r11
ram:00045f10  br 0x00045f4c
ram:00045f12  LAB_ram_00045f12: mov r9,r13
ram:00045f14  sub r11,r13
ram:00045f16  mov r8,r12
ram:00045f18  mov r12,r10
ram:00045f1a  mul 0xa,r10,r0
ram:00045f1e  mov r10,r11
ram:00045f20  mov r11,r17
ram:00045f22  sub r29,r17
ram:00045f24  mov r13,r15
ram:00045f26  mulu r17,r15,r0
ram:00045f2a  mov r15,r16
ram:00045f2c  mov r28,r14
ram:00045f2e  sub r29,r14
ram:00045f30  mov r16,r13
ram:00045f32  divu r14,r13,r0
ram:00045f36  mov r9,r12
ram:00045f38  sub r13,r12
ram:00045f3a  mov r12,r11
ram:00045f3c  mov 0xa,r10
ram:00045f3e  divu r10,r11,r0
ram:00045f42  mov r11,r17
ram:00045f44  zxh r17
ram:00045f46  mov r17,r16
ram:00045f48  mov r16,r11
ram:00045f4a  zxh r11
ram:00045f4c  LAB_ram_00045f4c: mov r11,r10
ram:00045f4e  ld.w 0x1c[sp],lp
ram:00045f52  ld.w 0x0[sp],r29
ram:00045f56  ld.w 0x4[sp],r28
ram:00045f5a  ld.w 0x8[sp],r27
ram:00045f5e  ld.w 0xc[sp],r26
ram:00045f62  ld.w 0x10[sp],r25
ram:00045f66  ld.w 0x14[sp],r24
ram:00045f6a  ld.w 0x18[sp],r23
ram:00045f6e  addi 0x20,sp,sp
ram:00045f72  jmp [lp]
*/
