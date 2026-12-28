// FUN_ram_0003e000 @ ram:0003e000  (150 bytes)

char FUN_ram_0003e000(int param_1,char param_2,uint param_3)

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
ram:0003e000  add -0x4,sp
ram:0003e002  st.w r29,0x0[sp]
ram:0003e006  zxb r7
ram:0003e008  mov r8,r29
ram:0003e00a  mov r7,r8
ram:0003e00c  mov 0x0,r9
ram:0003e00e  LAB_ram_0003e00e: mov r7,r17
ram:0003e010  mov r9,r15
ram:0003e012  shl 0x2,r15
ram:0003e014  mov r15,r16
ram:0003e016  movea 0x8,r6,r13
ram:0003e01a  mov r16,r14
ram:0003e01c  add r13,r14
ram:0003e01e  ld.bu 0x0[r14],r12
ram:0003e022  cmp r12,r17
ram:0003e024  bne 0x0003e07c
ram:0003e026  mov r9,r10
ram:0003e028  shl 0x2,r10
ram:0003e02a  mov r10,r11
ram:0003e02c  movea 0x8,r6,r16
ram:0003e030  mov r11,r17
ram:0003e032  add r16,r17
ram:0003e034  ld.hu 0x2[r17],r15
ram:0003e038  cmp r15,r29
ram:0003e03a  bc 0x0003e07c
ram:0003e03c  mov r9,r14
ram:0003e03e  cmp 0x3,r14
ram:0003e040  be 0x0003e05e
ram:0003e042  mov r9,r13
ram:0003e044  mov r13,r11
ram:0003e046  shl 0x2,r11
ram:0003e048  mov r11,r12
ram:0003e04a  addi 0x4,r12,r10
ram:0003e04e  movea 0x8,r6,r16
ram:0003e052  mov r10,r17
ram:0003e054  add r16,r17
ram:0003e056  ld.bu 0x0[r17],r15
ram:0003e05a  cmp r0,r15
ram:0003e05c  bne 0x0003e062
ram:0003e05e  LAB_ram_0003e05e: mov r7,r8
ram:0003e060  br 0x0003e086
ram:0003e062  LAB_ram_0003e062: mov r9,r14
ram:0003e064  mov r14,r12
ram:0003e066  shl 0x2,r12
ram:0003e068  mov r12,r13
ram:0003e06a  addi 0x4,r13,r11
ram:0003e06e  movea 0x8,r6,r17
ram:0003e072  mov r11,r10
ram:0003e074  add r17,r10
ram:0003e076  ld.bu 0x0[r10],r8
ram:0003e07a  br 0x0003e086
ram:0003e07c  LAB_ram_0003e07c: add 0x1,r9
ram:0003e07e  zxb r9
ram:0003e080  mov r9,r16
ram:0003e082  cmp 0x4,r16
ram:0003e084  bc 0x0003e00e
ram:0003e086  LAB_ram_0003e086: mov r8,r15
ram:0003e088  mov r15,r11
ram:0003e08a  zxb r11
ram:0003e08c  mov r11,r10
ram:0003e08e  ld.w 0x0[sp],r29
ram:0003e092  add 0x4,sp
ram:0003e094  jmp [lp]
*/
