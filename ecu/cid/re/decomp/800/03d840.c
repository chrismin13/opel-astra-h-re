// CPriorityTimed_NextLevel @ ram:0003d840  (150 bytes)

/* Looks up the hold time of the current level and returns the next one */

char CPriorityTimed_NextLevel(int param_1,char param_2,uint param_3)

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
ram:0003d840  add -0x4,sp
ram:0003d842  st.w r29,0x0[sp]
ram:0003d846  zxb r7
ram:0003d848  mov r8,r29
ram:0003d84a  mov r7,r8
ram:0003d84c  mov 0x0,r9
ram:0003d84e  LAB_ram_0003d84e: mov r7,r17
ram:0003d850  mov r9,r15
ram:0003d852  shl 0x2,r15
ram:0003d854  mov r15,r16
ram:0003d856  movea 0x8,r6,r13
ram:0003d85a  mov r16,r14
ram:0003d85c  add r13,r14
ram:0003d85e  ld.bu 0x0[r14],r12
ram:0003d862  cmp r12,r17
ram:0003d864  bne 0x0003d8bc
ram:0003d866  mov r9,r10
ram:0003d868  shl 0x2,r10
ram:0003d86a  mov r10,r11
ram:0003d86c  movea 0x8,r6,r16
ram:0003d870  mov r11,r17
ram:0003d872  add r16,r17
ram:0003d874  ld.hu 0x2[r17],r15
ram:0003d878  cmp r15,r29
ram:0003d87a  bc 0x0003d8bc
ram:0003d87c  mov r9,r14
ram:0003d87e  cmp 0x3,r14
ram:0003d880  be 0x0003d89e
ram:0003d882  mov r9,r13
ram:0003d884  mov r13,r11
ram:0003d886  shl 0x2,r11
ram:0003d888  mov r11,r12
ram:0003d88a  addi 0x4,r12,r10
ram:0003d88e  movea 0x8,r6,r16
ram:0003d892  mov r10,r17
ram:0003d894  add r16,r17
ram:0003d896  ld.bu 0x0[r17],r15
ram:0003d89a  cmp r0,r15
ram:0003d89c  bne 0x0003d8a2
ram:0003d89e  LAB_ram_0003d89e: mov r7,r8
ram:0003d8a0  br 0x0003d8c6
ram:0003d8a2  LAB_ram_0003d8a2: mov r9,r14
ram:0003d8a4  mov r14,r12
ram:0003d8a6  shl 0x2,r12
ram:0003d8a8  mov r12,r13
ram:0003d8aa  addi 0x4,r13,r11
ram:0003d8ae  movea 0x8,r6,r17
ram:0003d8b2  mov r11,r10
ram:0003d8b4  add r17,r10
ram:0003d8b6  ld.bu 0x0[r10],r8
ram:0003d8ba  br 0x0003d8c6
ram:0003d8bc  LAB_ram_0003d8bc: add 0x1,r9
ram:0003d8be  zxb r9
ram:0003d8c0  mov r9,r16
ram:0003d8c2  cmp 0x4,r16
ram:0003d8c4  bc 0x0003d84e
ram:0003d8c6  LAB_ram_0003d8c6: mov r8,r15
ram:0003d8c8  mov r15,r11
ram:0003d8ca  zxb r11
ram:0003d8cc  mov r11,r10
ram:0003d8ce  ld.w 0x0[sp],r29
ram:0003d8d2  add 0x4,sp
ram:0003d8d4  jmp [lp]
*/
