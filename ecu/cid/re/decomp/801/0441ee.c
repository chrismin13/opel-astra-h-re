// Dimming_Ramp @ ram:000441ee  (260 bytes)

/* (value, step 0-48, target) follows the curve at C5C88, about 1/e shape */

ushort Dimming_Ramp(ushort *param_1,uint param_2,ushort param_3)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x31) {
    if (*param_1 < param_3) {
      if (param_2 == 0) {
        DAT_ram_010802c4 = param_3 - *param_1;
        DAT_ram_010802c6 = *param_1;
      }
      *param_1 = (short)((int)((*(ushort *)((int)&dim_ramp + param_2 * 2) + 1) *
                              (uint)DAT_ram_010802c4) >> 9) + DAT_ram_010802c6;
    }
    else if (param_3 < *param_1) {
      if (param_2 == 0) {
        DAT_ram_010802c4 = *param_1 - param_3;
        DAT_ram_010802c6 = *param_1;
      }
      *param_1 = DAT_ram_010802c6 -
                 (short)((int)((*(ushort *)((int)&dim_ramp + param_2 * 2) + 1) *
                              (uint)DAT_ram_010802c4) >> 9);
    }
  }
  else {
    *param_1 = param_3;
  }
  return *param_1;
}


/* ---- disassembly ----
ram:000441ee  zxb r7
ram:000441f0  zxh r8
ram:000441f2  mov r7,r17
ram:000441f4  addi -0x31,r17,r0
ram:000441f8  bc 0x000442e2
ram:000441fa  mov r8,r16
ram:000441fc  ld.hu 0x0[r6],r15
ram:00044200  cmp r15,r16
ram:00044202  bnh 0x0004426e
ram:00044204  mov r7,r14
ram:00044206  cmp r0,r14
ram:00044208  bne 0x0004422c
ram:0004420a  mov r8,r13
ram:0004420c  ld.hu 0x0[r6],r12
ram:00044210  mov r13,r11
ram:00044212  sub r12,r11
ram:00044214  mov r11,r10
ram:00044216  zxh r10
ram:00044218  movhi 0x108,r0,r1
ram:0004421c  st.h r10,0x2c4[r1]
ram:00044220  ld.hu 0x0[r6],r19
ram:00044224  movhi 0x108,r0,r1
ram:00044228  st.h r19,0x2c6[r1]
ram:0004422c  LAB_ram_0004422c: movhi 0x108,r0,r17
ram:00044230  ld.hu 0x2c6[r17],r17
ram:00044234  mov r7,r15
ram:00044236  shl 0x1,r15
ram:00044238  mov r15,r16
ram:0004423a  mov 0xc6b8c,r13
ram:00044240  mov r16,r14
ram:00044242  add r13,r14
ram:00044244  ld.hu 0x0[r14],r12
ram:00044248  addi 0x1,r12,r11
ram:0004424c  mov r11,r16
ram:0004424e  movhi 0x108,r0,r18
ram:00044252  ld.hu 0x2c4[r18],r18
ram:00044256  mul r18,r16,r0
ram:0004425a  mov r16,r10
ram:0004425c  mov r10,r15
ram:0004425e  sar 0x9,r15
ram:00044260  mov r15,r14
ram:00044262  add r17,r14
ram:00044264  mov r14,r13
ram:00044266  zxh r13
ram:00044268  st.h r13,0x0[r6]
ram:0004426c  br 0x000442e6
ram:0004426e  LAB_ram_0004426e: mov r8,r12
ram:00044270  ld.hu 0x0[r6],r11
ram:00044274  cmp r11,r12
ram:00044276  bnc 0x000442e6
ram:00044278  mov r7,r10
ram:0004427a  cmp r0,r10
ram:0004427c  bne 0x000442a0
ram:0004427e  ld.hu 0x0[r6],r17
ram:00044282  mov r8,r16
ram:00044284  mov r17,r15
ram:00044286  sub r16,r15
ram:00044288  mov r15,r14
ram:0004428a  zxh r14
ram:0004428c  movhi 0x108,r0,r1
ram:00044290  st.h r14,0x2c4[r1]
ram:00044294  ld.hu 0x0[r6],r19
ram:00044298  movhi 0x108,r0,r1
ram:0004429c  st.h r19,0x2c6[r1]
ram:000442a0  LAB_ram_000442a0: movhi 0x108,r0,r13
ram:000442a4  ld.hu 0x2c6[r13],r13
ram:000442a8  mov r7,r11
ram:000442aa  shl 0x1,r11
ram:000442ac  mov r11,r12
ram:000442ae  mov 0xc6b8c,r17
ram:000442b4  mov r12,r10
ram:000442b6  add r17,r10
ram:000442b8  ld.hu 0x0[r10],r16
ram:000442bc  addi 0x1,r16,r15
ram:000442c0  mov r15,r12
ram:000442c2  movhi 0x108,r0,r18
ram:000442c6  ld.hu 0x2c4[r18],r18
ram:000442ca  mul r18,r12,r0
ram:000442ce  mov r12,r14
ram:000442d0  mov r14,r11
ram:000442d2  sar 0x9,r11
ram:000442d4  mov r13,r10
ram:000442d6  sub r11,r10
ram:000442d8  mov r10,r17
ram:000442da  zxh r17
ram:000442dc  st.h r17,0x0[r6]
ram:000442e0  br 0x000442e6
ram:000442e2  LAB_ram_000442e2: st.h r8,0x0[r6]
ram:000442e6  LAB_ram_000442e6: ld.hu 0x0[r6],r16
ram:000442ea  mov r16,r11
ram:000442ec  zxh r11
ram:000442ee  mov r11,r10
ram:000442f0  jmp [lp]
*/
