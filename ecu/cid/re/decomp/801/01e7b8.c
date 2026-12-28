// dtc_find_code @ ram:0001e7b8  (158 bytes)

/* Binary search for a 4-byte key */

uint dtc_find_code(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xffff;
  uVar2 = param_4 & 0xffff;
  while( true ) {
    uVar1 = uVar2;
    if (uVar1 == param_3) {
      if (param_5 != *(uint *)(param_3 * param_2 + param_1)) {
        param_3 = 0xffff;
      }
      return param_3;
    }
    uVar2 = (uVar1 + param_3) / 2;
    if (param_5 == *(uint *)(uVar2 * param_2 + param_1)) break;
    if (*(uint *)(uVar2 * param_2 + param_1) <= param_5) {
      param_3 = uVar2 + 1 & 0xffff;
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001e7b8  add -0x4,sp
ram:0001e7ba  st.w r29,0x0[sp]
ram:0001e7be  zxb r7
ram:0001e7c0  zxh r8
ram:0001e7c2  zxh r9
ram:0001e7c4  ld.w 0x4[sp],r29
ram:0001e7c8  LAB_ram_0001e7c8: mov r9,r17
ram:0001e7ca  mov r8,r16
ram:0001e7cc  cmp r16,r17
ram:0001e7ce  bne 0x0001e7f0
ram:0001e7d0  mov r8,r14
ram:0001e7d2  mul r7,r14,r0
ram:0001e7d6  mov r14,r15
ram:0001e7d8  mov r15,r13
ram:0001e7da  add r6,r13
ram:0001e7dc  ld.w 0x0[r13],r12
ram:0001e7e0  cmp r12,r29
ram:0001e7e2  bne 0x0001e7ea
ram:0001e7e4  mov r8,r11
ram:0001e7e6  zxh r11
ram:0001e7e8  br 0x0001e84c
ram:0001e7ea  LAB_ram_0001e7ea: ori 0xffff,r0,r11
ram:0001e7ee  br 0x0001e84c
ram:0001e7f0  LAB_ram_0001e7f0: mov r8,r10
ram:0001e7f2  mov r9,r17
ram:0001e7f4  mov r17,r11
ram:0001e7f6  add r10,r11
ram:0001e7f8  mov r11,r16
ram:0001e7fa  mov r16,r15
ram:0001e7fc  shr 0x1f,r15
ram:0001e7fe  mov r11,r14
ram:0001e800  add r15,r14
ram:0001e802  mov r14,r13
ram:0001e804  sar 0x1,r13
ram:0001e806  mov r13,r12
ram:0001e808  zxh r12
ram:0001e80a  mov r12,r15
ram:0001e80c  mov r15,r10
ram:0001e80e  mul r7,r10,r0
ram:0001e812  mov r10,r11
ram:0001e814  mov r11,r17
ram:0001e816  add r6,r17
ram:0001e818  ld.w 0x0[r17],r16
ram:0001e81c  cmp r16,r29
ram:0001e81e  bne 0x0001e826
ram:0001e820  mov r15,r11
ram:0001e822  zxh r11
ram:0001e824  br 0x0001e84c
ram:0001e826  LAB_ram_0001e826: mov r15,r13
ram:0001e828  mul r7,r13,r0
ram:0001e82c  mov r13,r14
ram:0001e82e  mov r14,r12
ram:0001e830  add r6,r12
ram:0001e832  ld.w 0x0[r12],r11
ram:0001e836  cmp r11,r29
ram:0001e838  bnc 0x0001e83e
ram:0001e83a  mov r15,r9
ram:0001e83c  br 0x0001e7c8
ram:0001e83e  LAB_ram_0001e83e: mov r15,r10
ram:0001e840  addi 0x1,r10,r17
ram:0001e844  mov r17,r16
ram:0001e846  zxh r16
ram:0001e848  mov r16,r8
ram:0001e84a  br 0x0001e7c8
ram:0001e84c  LAB_ram_0001e84c: mov r11,r10
ram:0001e84e  ld.w 0x0[sp],r29
ram:0001e852  add 0x4,sp
ram:0001e854  jmp [lp]
*/
