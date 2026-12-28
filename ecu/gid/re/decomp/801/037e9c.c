// FUN_ram_00037e9c @ ram:00037e9c  (216 bytes)

undefined4 FUN_ram_00037e9c(ushort *param_1,undefined1 param_2)

{
  short sVar1;
  
  if ((uint)param_1[1] - (uint)*param_1 == (uint)param_1[2]) {
    FUN_ram_00037d1e(param_1,1);
    *param_1 = *param_1 + 1;
    param_1[6] = param_1[6] + 1;
  }
  *(undefined1 *)
   (((uint)param_1[1] -
    (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f))) +
   *(int *)(param_1 + 4)) = param_2;
  if (param_1[1] == 0xffff) {
    sVar1 = (*param_1 / param_1[2]) * param_1[2];
    *param_1 = *param_1 - sVar1;
    param_1[1] = param_1[1] - sVar1;
  }
  param_1[1] = param_1[1] + 1;
  return 1;
}


/* ---- disassembly ----
ram:00037e9c  add -0xc,sp
ram:00037e9e  st.w lp,0x8[sp]
ram:00037ea2  st.w r28,0x4[sp]
ram:00037ea6  st.w r29,0x0[sp]
ram:00037eaa  mov r6,r29
ram:00037eac  mov r7,r28
ram:00037eae  zxb r28
ram:00037eb0  ld.hu 0x2[r29],r17
ram:00037eb4  ld.hu 0x0[r29],r16
ram:00037eb8  mov r17,r15
ram:00037eba  sub r16,r15
ram:00037ebc  ld.hu 0x4[r29],r14
ram:00037ec0  cmp r14,r15
ram:00037ec2  bne 0x00037ee0
ram:00037ec4  mov r29,r6
ram:00037ec6  mov 0x1,r7
ram:00037ec8  jarl 0x00037d1e,lp
ram:00037ecc  ld.hu 0x0[r29],r13
ram:00037ed0  add 0x1,r13
ram:00037ed2  st.h r13,0x0[r29]
ram:00037ed6  ld.hu 0xc[r29],r12
ram:00037eda  add 0x1,r12
ram:00037edc  st.h r12,0xc[r29]
ram:00037ee0  LAB_ram_00037ee0: ld.hu 0x2[r29],r11
ram:00037ee4  ld.hu 0x2[r29],r10
ram:00037ee8  ld.bu 0xe[r29],r17
ram:00037eec  mov r10,r16
ram:00037eee  sar r17,r16
ram:00037ef2  ld.bu 0xe[r29],r15
ram:00037ef6  mov r16,r14
ram:00037ef8  shl r15,r14
ram:00037efc  mov r11,r13
ram:00037efe  sub r14,r13
ram:00037f00  ld.w 0x8[r29],r11
ram:00037f04  mov r13,r12
ram:00037f06  add r11,r12
ram:00037f08  st.b r28,0x0[r12]
ram:00037f0c  ld.hu 0x2[r29],r10
ram:00037f10  xori 0xffff,r10,r0
ram:00037f14  bne 0x00037f56
ram:00037f16  ld.hu 0x0[r29],r16
ram:00037f1a  mov r16,r17
ram:00037f1c  ld.hu 0x4[r29],r15
ram:00037f20  div r15,r17,r0
ram:00037f24  mov r17,r14
ram:00037f26  zxh r14
ram:00037f28  mov r14,r12
ram:00037f2a  ld.hu 0x4[r29],r11
ram:00037f2e  mulu r11,r12,r0
ram:00037f32  mov r12,r13
ram:00037f34  mov r13,r10
ram:00037f36  zxh r10
ram:00037f38  mov r10,r11
ram:00037f3a  mov r11,r17
ram:00037f3c  mov r17,r16
ram:00037f3e  ld.hu 0x0[r29],r15
ram:00037f42  sub r16,r15
ram:00037f44  st.h r15,0x0[r29]
ram:00037f48  mov r11,r14
ram:00037f4a  mov r14,r13
ram:00037f4c  ld.hu 0x2[r29],r12
ram:00037f50  sub r13,r12
ram:00037f52  st.h r12,0x2[r29]
ram:00037f56  LAB_ram_00037f56: ld.hu 0x2[r29],r11
ram:00037f5a  add 0x1,r11
ram:00037f5c  st.h r11,0x2[r29]
ram:00037f60  mov 0x1,r11
ram:00037f62  mov r11,r10
ram:00037f64  ld.w 0x8[sp],lp
ram:00037f68  ld.w 0x0[sp],r29
ram:00037f6c  ld.w 0x4[sp],r28
ram:00037f70  add 0xc,sp
ram:00037f72  jmp [lp]
*/
