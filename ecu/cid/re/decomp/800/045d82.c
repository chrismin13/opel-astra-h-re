// CidDimming_Interpolate @ ram:00045d82  (262 bytes)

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
ram:00045d82  addi -0x20,sp,sp
ram:00045d86  st.w lp,0x1c[sp]
ram:00045d8a  st.w r23,0x18[sp]
ram:00045d8e  st.w r24,0x14[sp]
ram:00045d92  st.w r25,0x10[sp]
ram:00045d96  st.w r26,0xc[sp]
ram:00045d9a  st.w r27,0x8[sp]
ram:00045d9e  st.w r28,0x4[sp]
ram:00045da2  st.w r29,0x0[sp]
ram:00045da6  mov r7,r29
ram:00045da8  mov r8,r28
ram:00045daa  mov r9,r27
ram:00045dac  ld.w 0x20[sp],r26
ram:00045db0  ld.w 0x24[sp],r24
ram:00045db4  ld.w 0x28[sp],r23
ram:00045db8  ld.w 0x2c[sp],r25
ram:00045dbc  mov 0x0,r9
ram:00045dbe  mov 0x0,r11
ram:00045dc0  jarl 0x0004425a,lp
ram:00045dc4  mov r10,r11
ram:00045dc6  movea 0x238,r11,r16
ram:00045dca  addi 0x6,r16,r17
ram:00045dce  ld.h 0x0[r17],r15
ram:00045dd2  mov r15,r14
ram:00045dd4  sxh r14
ram:00045dd6  mov r14,r11
ram:00045dd8  mov r11,r8
ram:00045dda  mov r24,r13
ram:00045ddc  sub r27,r13
ram:00045dde  mov r13,r11
ram:00045de0  mul r25,r11,r0
ram:00045de4  mov r11,r12
ram:00045de6  movea 0x3e8,r0,r17
ram:00045dea  mov r12,r16
ram:00045dec  divh r17,r16
ram:00045dee  mov r16,r10
ram:00045df0  mov r10,r9
ram:00045df2  add r27,r9
ram:00045df4  mov r23,r15
ram:00045df6  sub r26,r15
ram:00045df8  mov r15,r13
ram:00045dfa  mul r25,r13,r0
ram:00045dfe  mov r13,r14
ram:00045e00  movea 0x3e8,r0,r11
ram:00045e04  mov r14,r10
ram:00045e06  divh r11,r10
ram:00045e08  mov r10,r12
ram:00045e0a  mov r12,r11
ram:00045e0c  add r26,r11
ram:00045e0e  cmp r28,r29
ram:00045e10  bne 0x00045e26
ram:00045e12  mov r9,r17
ram:00045e14  mov 0xa,r16
ram:00045e16  divu r16,r17,r0
ram:00045e1a  mov r17,r15
ram:00045e1c  zxh r15
ram:00045e1e  mov r15,r14
ram:00045e20  mov r14,r11
ram:00045e22  zxh r11
ram:00045e24  br 0x00045e60
ram:00045e26  LAB_ram_00045e26: mov r9,r13
ram:00045e28  sub r11,r13
ram:00045e2a  mov r8,r12
ram:00045e2c  mov r12,r10
ram:00045e2e  mul 0xa,r10,r0
ram:00045e32  mov r10,r11
ram:00045e34  mov r11,r17
ram:00045e36  sub r29,r17
ram:00045e38  mov r13,r15
ram:00045e3a  mulu r17,r15,r0
ram:00045e3e  mov r15,r16
ram:00045e40  mov r28,r14
ram:00045e42  sub r29,r14
ram:00045e44  mov r16,r13
ram:00045e46  divu r14,r13,r0
ram:00045e4a  mov r9,r12
ram:00045e4c  sub r13,r12
ram:00045e4e  mov r12,r11
ram:00045e50  mov 0xa,r10
ram:00045e52  divu r10,r11,r0
ram:00045e56  mov r11,r17
ram:00045e58  zxh r17
ram:00045e5a  mov r17,r16
ram:00045e5c  mov r16,r11
ram:00045e5e  zxh r11
ram:00045e60  LAB_ram_00045e60: mov r11,r10
ram:00045e62  ld.w 0x1c[sp],lp
ram:00045e66  ld.w 0x0[sp],r29
ram:00045e6a  ld.w 0x4[sp],r28
ram:00045e6e  ld.w 0x8[sp],r27
ram:00045e72  ld.w 0xc[sp],r26
ram:00045e76  ld.w 0x10[sp],r25
ram:00045e7a  ld.w 0x14[sp],r24
ram:00045e7e  ld.w 0x18[sp],r23
ram:00045e82  addi 0x20,sp,sp
ram:00045e86  jmp [lp]
*/
