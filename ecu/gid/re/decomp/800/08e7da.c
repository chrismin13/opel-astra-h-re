// FUN_ram_0008e7da @ ram:0008e7da  (218 bytes)

undefined4 FUN_ram_0008e7da(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar3) {
      return 0;
    }
    iVar2 = **(int **)(uVar3 * 4 + param_1 + 0x14);
    uVar1 = (**(code **)(iVar2 + 0x3c))
                      ((int)*(short *)(iVar2 + 0x38) + *(int *)(uVar3 * 4 + param_1 + 0x14));
    if (uVar1 == (param_2 & 0xff)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; (int)uVar3 < (int)(*(byte *)(param_1 + 10) - 1); uVar3 = uVar3 + 1 & 0xff) {
    *(undefined4 *)(uVar3 * 4 + param_1 + 0x14) = *(undefined4 *)(uVar3 * 4 + param_1 + 0x18);
  }
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + -1;
  return 1;
}


/* ---- disassembly ----
ram:0008e7da  add -0x10,sp
ram:0008e7dc  st.w lp,0xc[sp]
ram:0008e7e0  st.w r27,0x8[sp]
ram:0008e7e4  st.w r28,0x4[sp]
ram:0008e7e8  st.w r29,0x0[sp]
ram:0008e7ec  mov r6,r28
ram:0008e7ee  mov r7,r27
ram:0008e7f0  zxb r27
ram:0008e7f2  mov 0x0,r29
ram:0008e7f4  br 0x0008e890
ram:0008e7f6  LAB_ram_0008e7f6: mov r29,r16
ram:0008e7f8  shl 0x2,r16
ram:0008e7fa  mov r16,r17
ram:0008e7fc  movea 0x14,r28,r14
ram:0008e800  mov r17,r15
ram:0008e802  add r14,r15
ram:0008e804  ld.w 0x0[r15],r13
ram:0008e808  ld.w 0x0[r13],r13
ram:0008e80c  addi 0x38,r13,r13
ram:0008e810  mov r29,r11
ram:0008e812  shl 0x2,r11
ram:0008e814  mov r11,r12
ram:0008e816  movea 0x14,r28,r17
ram:0008e81a  mov r12,r10
ram:0008e81c  add r17,r10
ram:0008e81e  ld.h 0x0[r13],r15
ram:0008e822  ld.w 0x0[r10],r14
ram:0008e826  mov r15,r16
ram:0008e828  add r14,r16
ram:0008e82a  mov r16,r6
ram:0008e82c  ld.w 0x4[r13],r13
ram:0008e830  mov 0x8e838,lp
ram:0008e836  jmp [r13]
ram:0008e838  mov r10,r11
ram:0008e83a  mov r27,r12
ram:0008e83c  cmp r12,r11
ram:0008e83e  bne 0x0008e88c
ram:0008e840  mov r29,r9
ram:0008e842  br 0x0008e870
ram:0008e844  LAB_ram_0008e844: mov r9,r11
ram:0008e846  shl 0x2,r11
ram:0008e848  mov r11,r12
ram:0008e84a  movea 0x14,r28,r17
ram:0008e84e  mov r12,r10
ram:0008e850  add r17,r10
ram:0008e852  movea 0x14,r28,r15
ram:0008e856  addi 0x4,r15,r16
ram:0008e85a  mov r9,r13
ram:0008e85c  shl 0x2,r13
ram:0008e85e  mov r13,r14
ram:0008e860  mov r14,r12
ram:0008e862  add r16,r12
ram:0008e864  ld.w 0x0[r12],r11
ram:0008e868  st.w r11,0x0[r10]
ram:0008e86c  add 0x1,r9
ram:0008e86e  zxb r9
ram:0008e870  LAB_ram_0008e870: mov r9,r10
ram:0008e872  ld.bu 0xa[r28],r17
ram:0008e876  addi -0x1,r17,r16
ram:0008e87a  cmp r16,r10
ram:0008e87c  blt 0x0008e844
ram:0008e87e  ld.bu 0xa[r28],r15
ram:0008e882  add -0x1,r15
ram:0008e884  st.b r15,0xa[r28]
ram:0008e888  mov 0x1,r11
ram:0008e88a  br 0x0008e89c
ram:0008e88c  LAB_ram_0008e88c: add 0x1,r29
ram:0008e88e  zxb r29
ram:0008e890  LAB_ram_0008e890: mov r29,r14
ram:0008e892  ld.bu 0xa[r28],r13
ram:0008e896  cmp r13,r14
ram:0008e898  bc 0x0008e7f6
ram:0008e89a  mov 0x0,r11
ram:0008e89c  LAB_ram_0008e89c: mov r11,r10
ram:0008e89e  ld.w 0xc[sp],lp
ram:0008e8a2  ld.w 0x0[sp],r29
ram:0008e8a6  ld.w 0x4[sp],r28
ram:0008e8aa  ld.w 0x8[sp],r27
ram:0008e8ae  addi 0x10,sp,sp
ram:0008e8b2  jmp [lp]
*/
