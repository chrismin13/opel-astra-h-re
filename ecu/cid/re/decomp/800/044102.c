// Dimming_Ramp @ ram:00044102  (260 bytes)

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
ram:00044102  zxb r7
ram:00044104  zxh r8
ram:00044106  mov r7,r17
ram:00044108  addi -0x31,r17,r0
ram:0004410c  bc 0x000441f6
ram:0004410e  mov r8,r16
ram:00044110  ld.hu 0x0[r6],r15
ram:00044114  cmp r15,r16
ram:00044116  bnh 0x00044182
ram:00044118  mov r7,r14
ram:0004411a  cmp r0,r14
ram:0004411c  bne 0x00044140
ram:0004411e  mov r8,r13
ram:00044120  ld.hu 0x0[r6],r12
ram:00044124  mov r13,r11
ram:00044126  sub r12,r11
ram:00044128  mov r11,r10
ram:0004412a  zxh r10
ram:0004412c  movhi 0x108,r0,r1
ram:00044130  st.h r10,0x2c4[r1]
ram:00044134  ld.hu 0x0[r6],r19
ram:00044138  movhi 0x108,r0,r1
ram:0004413c  st.h r19,0x2c6[r1]
ram:00044140  LAB_ram_00044140: movhi 0x108,r0,r17
ram:00044144  ld.hu 0x2c6[r17],r17
ram:00044148  mov r7,r15
ram:0004414a  shl 0x1,r15
ram:0004414c  mov r15,r16
ram:0004414e  mov 0xc5c88,r13
ram:00044154  mov r16,r14
ram:00044156  add r13,r14
ram:00044158  ld.hu 0x0[r14],r12
ram:0004415c  addi 0x1,r12,r11
ram:00044160  mov r11,r16
ram:00044162  movhi 0x108,r0,r18
ram:00044166  ld.hu 0x2c4[r18],r18
ram:0004416a  mul r18,r16,r0
ram:0004416e  mov r16,r10
ram:00044170  mov r10,r15
ram:00044172  sar 0x9,r15
ram:00044174  mov r15,r14
ram:00044176  add r17,r14
ram:00044178  mov r14,r13
ram:0004417a  zxh r13
ram:0004417c  st.h r13,0x0[r6]
ram:00044180  br 0x000441fa
ram:00044182  LAB_ram_00044182: mov r8,r12
ram:00044184  ld.hu 0x0[r6],r11
ram:00044188  cmp r11,r12
ram:0004418a  bnc 0x000441fa
ram:0004418c  mov r7,r10
ram:0004418e  cmp r0,r10
ram:00044190  bne 0x000441b4
ram:00044192  ld.hu 0x0[r6],r17
ram:00044196  mov r8,r16
ram:00044198  mov r17,r15
ram:0004419a  sub r16,r15
ram:0004419c  mov r15,r14
ram:0004419e  zxh r14
ram:000441a0  movhi 0x108,r0,r1
ram:000441a4  st.h r14,0x2c4[r1]
ram:000441a8  ld.hu 0x0[r6],r19
ram:000441ac  movhi 0x108,r0,r1
ram:000441b0  st.h r19,0x2c6[r1]
ram:000441b4  LAB_ram_000441b4: movhi 0x108,r0,r13
ram:000441b8  ld.hu 0x2c6[r13],r13
ram:000441bc  mov r7,r11
ram:000441be  shl 0x1,r11
ram:000441c0  mov r11,r12
ram:000441c2  mov 0xc5c88,r17
ram:000441c8  mov r12,r10
ram:000441ca  add r17,r10
ram:000441cc  ld.hu 0x0[r10],r16
ram:000441d0  addi 0x1,r16,r15
ram:000441d4  mov r15,r12
ram:000441d6  movhi 0x108,r0,r18
ram:000441da  ld.hu 0x2c4[r18],r18
ram:000441de  mul r18,r12,r0
ram:000441e2  mov r12,r14
ram:000441e4  mov r14,r11
ram:000441e6  sar 0x9,r11
ram:000441e8  mov r13,r10
ram:000441ea  sub r11,r10
ram:000441ec  mov r10,r17
ram:000441ee  zxh r17
ram:000441f0  st.h r17,0x0[r6]
ram:000441f4  br 0x000441fa
ram:000441f6  LAB_ram_000441f6: st.h r8,0x0[r6]
ram:000441fa  LAB_ram_000441fa: ld.hu 0x0[r6],r16
ram:000441fe  mov r16,r11
ram:00044200  zxh r11
ram:00044202  mov r11,r10
ram:00044204  jmp [lp]
*/
