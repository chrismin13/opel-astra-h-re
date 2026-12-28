// diag_find_id @ ram:0001e130  (166 bytes)

/* Binary search for a one-byte key in a sorted table */

uint diag_find_id(int param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xffff;
  uVar2 = param_4 & 0xffff;
  while( true ) {
    uVar1 = uVar2;
    if (uVar1 == param_3) {
      if (param_5 != *(byte *)(param_3 * param_2 + param_1)) {
        param_3 = 0xffff;
      }
      return param_3;
    }
    uVar2 = (uVar1 + param_3) / 2;
    if (param_5 == *(byte *)(uVar2 * param_2 + param_1)) break;
    if (*(byte *)(uVar2 * param_2 + param_1) <= param_5) {
      param_3 = uVar2 + 1 & 0xffff;
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001e130  add -0x4,sp
ram:0001e132  st.w r29,0x0[sp]
ram:0001e136  zxb r7
ram:0001e138  zxh r8
ram:0001e13a  zxh r9
ram:0001e13c  ld.bu 0x4[sp],r29
ram:0001e140  LAB_ram_0001e140: mov r9,r17
ram:0001e142  mov r8,r16
ram:0001e144  cmp r16,r17
ram:0001e146  bne 0x0001e16c
ram:0001e148  mov r29,r15
ram:0001e14a  mov r8,r13
ram:0001e14c  mul r7,r13,r0
ram:0001e150  mov r13,r14
ram:0001e152  mov r14,r12
ram:0001e154  add r6,r12
ram:0001e156  ld.bu 0x0[r12],r11
ram:0001e15a  cmp r11,r15
ram:0001e15c  bne 0x0001e166
ram:0001e15e  mov r8,r10
ram:0001e160  mov r10,r11
ram:0001e162  zxh r11
ram:0001e164  br 0x0001e1cc
ram:0001e166  LAB_ram_0001e166: ori 0xffff,r0,r11
ram:0001e16a  br 0x0001e1cc
ram:0001e16c  LAB_ram_0001e16c: mov r8,r17
ram:0001e16e  mov r9,r16
ram:0001e170  mov r16,r10
ram:0001e172  add r17,r10
ram:0001e174  mov r10,r15
ram:0001e176  mov r15,r14
ram:0001e178  shr 0x1f,r14
ram:0001e17a  mov r10,r13
ram:0001e17c  add r14,r13
ram:0001e17e  mov r13,r12
ram:0001e180  sar 0x1,r12
ram:0001e182  mov r12,r11
ram:0001e184  zxh r11
ram:0001e186  mov r11,r13
ram:0001e188  mov r29,r10
ram:0001e18a  mov r13,r16
ram:0001e18c  mul r7,r16,r0
ram:0001e190  mov r16,r17
ram:0001e192  mov r17,r15
ram:0001e194  add r6,r15
ram:0001e196  ld.bu 0x0[r15],r14
ram:0001e19a  cmp r14,r10
ram:0001e19c  bne 0x0001e1a4
ram:0001e19e  mov r13,r11
ram:0001e1a0  zxh r11
ram:0001e1a2  br 0x0001e1cc
ram:0001e1a4  LAB_ram_0001e1a4: mov r29,r12
ram:0001e1a6  mov r13,r10
ram:0001e1a8  mul r7,r10,r0
ram:0001e1ac  mov r10,r11
ram:0001e1ae  mov r11,r17
ram:0001e1b0  add r6,r17
ram:0001e1b2  ld.bu 0x0[r17],r16
ram:0001e1b6  cmp r16,r12
ram:0001e1b8  bnc 0x0001e1be
ram:0001e1ba  mov r13,r9
ram:0001e1bc  br 0x0001e140
ram:0001e1be  LAB_ram_0001e1be: mov r13,r15
ram:0001e1c0  addi 0x1,r15,r14
ram:0001e1c4  mov r14,r13
ram:0001e1c6  zxh r13
ram:0001e1c8  mov r13,r8
ram:0001e1ca  br 0x0001e140
ram:0001e1cc  LAB_ram_0001e1cc: mov r11,r10
ram:0001e1ce  ld.w 0x0[sp],r29
ram:0001e1d2  add 0x4,sp
ram:0001e1d4  jmp [lp]
*/
