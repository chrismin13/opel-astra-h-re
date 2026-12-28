// FUN_ram_0003e296 @ ram:0003e296  (150 bytes)

char FUN_ram_0003e296(int param_1,char param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  while ((param_2 != *(char *)(uVar1 * 4 + param_1 + 8) ||
         (param_3 < *(ushort *)(uVar1 * 4 + param_1 + 10)))) {
    uVar1 = uVar1 + 1 & 0xff;
    if (3 < uVar1) {
      return param_2;
    }
  }
  if (uVar1 == 3) {
    return param_2;
  }
  if (*(char *)(uVar1 * 4 + param_1 + 0xc) == '\0') {
    return param_2;
  }
  return *(char *)(uVar1 * 4 + param_1 + 0xc);
}


/* ---- disassembly ----
ram:0003e296  add -0x4,sp
ram:0003e298  st.w r29,0x0[sp]
ram:0003e29c  zxb r7
ram:0003e29e  mov r8,r29
ram:0003e2a0  mov r7,r8
ram:0003e2a2  mov 0x0,r9
ram:0003e2a4  LAB_ram_0003e2a4: mov r7,r17
ram:0003e2a6  mov r9,r15
ram:0003e2a8  shl 0x2,r15
ram:0003e2aa  mov r15,r16
ram:0003e2ac  movea 0x8,r6,r13
ram:0003e2b0  mov r16,r14
ram:0003e2b2  add r13,r14
ram:0003e2b4  ld.bu 0x0[r14],r12
ram:0003e2b8  cmp r12,r17
ram:0003e2ba  bne 0x0003e312
ram:0003e2bc  mov r9,r10
ram:0003e2be  shl 0x2,r10
ram:0003e2c0  mov r10,r11
ram:0003e2c2  movea 0x8,r6,r16
ram:0003e2c6  mov r11,r17
ram:0003e2c8  add r16,r17
ram:0003e2ca  ld.hu 0x2[r17],r15
ram:0003e2ce  cmp r15,r29
ram:0003e2d0  bc 0x0003e312
ram:0003e2d2  mov r9,r14
ram:0003e2d4  cmp 0x3,r14
ram:0003e2d6  be 0x0003e2f4
ram:0003e2d8  mov r9,r13
ram:0003e2da  mov r13,r11
ram:0003e2dc  shl 0x2,r11
ram:0003e2de  mov r11,r12
ram:0003e2e0  addi 0x4,r12,r10
ram:0003e2e4  movea 0x8,r6,r16
ram:0003e2e8  mov r10,r17
ram:0003e2ea  add r16,r17
ram:0003e2ec  ld.bu 0x0[r17],r15
ram:0003e2f0  cmp r0,r15
ram:0003e2f2  bne 0x0003e2f8
ram:0003e2f4  LAB_ram_0003e2f4: mov r7,r8
ram:0003e2f6  br 0x0003e31c
ram:0003e2f8  LAB_ram_0003e2f8: mov r9,r14
ram:0003e2fa  mov r14,r12
ram:0003e2fc  shl 0x2,r12
ram:0003e2fe  mov r12,r13
ram:0003e300  addi 0x4,r13,r11
ram:0003e304  movea 0x8,r6,r17
ram:0003e308  mov r11,r10
ram:0003e30a  add r17,r10
ram:0003e30c  ld.bu 0x0[r10],r8
ram:0003e310  br 0x0003e31c
ram:0003e312  LAB_ram_0003e312: add 0x1,r9
ram:0003e314  zxb r9
ram:0003e316  mov r9,r16
ram:0003e318  cmp 0x4,r16
ram:0003e31a  bc 0x0003e2a4
ram:0003e31c  LAB_ram_0003e31c: mov r8,r15
ram:0003e31e  mov r15,r11
ram:0003e320  zxb r11
ram:0003e322  mov r11,r10
ram:0003e324  ld.w 0x0[sp],r29
ram:0003e328  add 0x4,sp
ram:0003e32a  jmp [lp]
*/
