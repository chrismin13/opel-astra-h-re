// FUN_ram_0001e088 @ ram:0001e088  (166 bytes)

uint FUN_ram_0001e088(int param_1,uint param_2,uint param_3,uint param_4,byte param_5)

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
ram:0001e088  add -0x4,sp
ram:0001e08a  st.w r29,0x0[sp]
ram:0001e08e  zxb r7
ram:0001e090  zxh r8
ram:0001e092  zxh r9
ram:0001e094  ld.bu 0x4[sp],r29
ram:0001e098  LAB_ram_0001e098: mov r9,r17
ram:0001e09a  mov r8,r16
ram:0001e09c  cmp r16,r17
ram:0001e09e  bne 0x0001e0c4
ram:0001e0a0  mov r29,r15
ram:0001e0a2  mov r8,r13
ram:0001e0a4  mul r7,r13,r0
ram:0001e0a8  mov r13,r14
ram:0001e0aa  mov r14,r12
ram:0001e0ac  add r6,r12
ram:0001e0ae  ld.bu 0x0[r12],r11
ram:0001e0b2  cmp r11,r15
ram:0001e0b4  bne 0x0001e0be
ram:0001e0b6  mov r8,r10
ram:0001e0b8  mov r10,r11
ram:0001e0ba  zxh r11
ram:0001e0bc  br 0x0001e124
ram:0001e0be  LAB_ram_0001e0be: ori 0xffff,r0,r11
ram:0001e0c2  br 0x0001e124
ram:0001e0c4  LAB_ram_0001e0c4: mov r8,r17
ram:0001e0c6  mov r9,r16
ram:0001e0c8  mov r16,r10
ram:0001e0ca  add r17,r10
ram:0001e0cc  mov r10,r15
ram:0001e0ce  mov r15,r14
ram:0001e0d0  shr 0x1f,r14
ram:0001e0d2  mov r10,r13
ram:0001e0d4  add r14,r13
ram:0001e0d6  mov r13,r12
ram:0001e0d8  sar 0x1,r12
ram:0001e0da  mov r12,r11
ram:0001e0dc  zxh r11
ram:0001e0de  mov r11,r13
ram:0001e0e0  mov r29,r10
ram:0001e0e2  mov r13,r16
ram:0001e0e4  mul r7,r16,r0
ram:0001e0e8  mov r16,r17
ram:0001e0ea  mov r17,r15
ram:0001e0ec  add r6,r15
ram:0001e0ee  ld.bu 0x0[r15],r14
ram:0001e0f2  cmp r14,r10
ram:0001e0f4  bne 0x0001e0fc
ram:0001e0f6  mov r13,r11
ram:0001e0f8  zxh r11
ram:0001e0fa  br 0x0001e124
ram:0001e0fc  LAB_ram_0001e0fc: mov r29,r12
ram:0001e0fe  mov r13,r10
ram:0001e100  mul r7,r10,r0
ram:0001e104  mov r10,r11
ram:0001e106  mov r11,r17
ram:0001e108  add r6,r17
ram:0001e10a  ld.bu 0x0[r17],r16
ram:0001e10e  cmp r16,r12
ram:0001e110  bnc 0x0001e116
ram:0001e112  mov r13,r9
ram:0001e114  br 0x0001e098
ram:0001e116  LAB_ram_0001e116: mov r13,r15
ram:0001e118  addi 0x1,r15,r14
ram:0001e11c  mov r14,r13
ram:0001e11e  zxh r13
ram:0001e120  mov r13,r8
ram:0001e122  br 0x0001e098
ram:0001e124  LAB_ram_0001e124: mov r11,r10
ram:0001e126  ld.w 0x0[sp],r29
ram:0001e12a  add 0x4,sp
ram:0001e12c  jmp [lp]
*/
