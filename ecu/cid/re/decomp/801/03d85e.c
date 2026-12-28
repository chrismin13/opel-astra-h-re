// CPriorityTimed_NextLevel @ ram:0003d85e  (150 bytes)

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
ram:0003d85e  add -0x4,sp
ram:0003d860  st.w r29,0x0[sp]
ram:0003d864  zxb r7
ram:0003d866  mov r8,r29
ram:0003d868  mov r7,r8
ram:0003d86a  mov 0x0,r9
ram:0003d86c  LAB_ram_0003d86c: mov r7,r17
ram:0003d86e  mov r9,r15
ram:0003d870  shl 0x2,r15
ram:0003d872  mov r15,r16
ram:0003d874  movea 0x8,r6,r13
ram:0003d878  mov r16,r14
ram:0003d87a  add r13,r14
ram:0003d87c  ld.bu 0x0[r14],r12
ram:0003d880  cmp r12,r17
ram:0003d882  bne 0x0003d8da
ram:0003d884  mov r9,r10
ram:0003d886  shl 0x2,r10
ram:0003d888  mov r10,r11
ram:0003d88a  movea 0x8,r6,r16
ram:0003d88e  mov r11,r17
ram:0003d890  add r16,r17
ram:0003d892  ld.hu 0x2[r17],r15
ram:0003d896  cmp r15,r29
ram:0003d898  bc 0x0003d8da
ram:0003d89a  mov r9,r14
ram:0003d89c  cmp 0x3,r14
ram:0003d89e  be 0x0003d8bc
ram:0003d8a0  mov r9,r13
ram:0003d8a2  mov r13,r11
ram:0003d8a4  shl 0x2,r11
ram:0003d8a6  mov r11,r12
ram:0003d8a8  addi 0x4,r12,r10
ram:0003d8ac  movea 0x8,r6,r16
ram:0003d8b0  mov r10,r17
ram:0003d8b2  add r16,r17
ram:0003d8b4  ld.bu 0x0[r17],r15
ram:0003d8b8  cmp r0,r15
ram:0003d8ba  bne 0x0003d8c0
ram:0003d8bc  LAB_ram_0003d8bc: mov r7,r8
ram:0003d8be  br 0x0003d8e4
ram:0003d8c0  LAB_ram_0003d8c0: mov r9,r14
ram:0003d8c2  mov r14,r12
ram:0003d8c4  shl 0x2,r12
ram:0003d8c6  mov r12,r13
ram:0003d8c8  addi 0x4,r13,r11
ram:0003d8cc  movea 0x8,r6,r17
ram:0003d8d0  mov r11,r10
ram:0003d8d2  add r17,r10
ram:0003d8d4  ld.bu 0x0[r10],r8
ram:0003d8d8  br 0x0003d8e4
ram:0003d8da  LAB_ram_0003d8da: add 0x1,r9
ram:0003d8dc  zxb r9
ram:0003d8de  mov r9,r16
ram:0003d8e0  cmp 0x4,r16
ram:0003d8e2  bc 0x0003d86c
ram:0003d8e4  LAB_ram_0003d8e4: mov r8,r15
ram:0003d8e6  mov r15,r11
ram:0003d8e8  zxb r11
ram:0003d8ea  mov r11,r10
ram:0003d8ec  ld.w 0x0[sp],r29
ram:0003d8f0  add 0x4,sp
ram:0003d8f2  jmp [lp]
*/
