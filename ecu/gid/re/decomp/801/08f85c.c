// FUN_ram_0008f85c @ ram:0008f85c  (164 bytes)

undefined4 FUN_ram_0008f85c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar2) {
      return 0;
    }
    iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
    iVar1 = (**(code **)(iVar1 + 0x34))
                      ((int)*(short *)(iVar1 + 0x30) + *(int *)(uVar2 * 4 + param_1 + 0x14),param_3,
                       param_4);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008f85c  addi -0x14,sp,sp
ram:0008f860  st.w lp,0x10[sp]
ram:0008f864  st.w r26,0xc[sp]
ram:0008f868  st.w r27,0x8[sp]
ram:0008f86c  st.w r28,0x4[sp]
ram:0008f870  st.w r29,0x0[sp]
ram:0008f874  mov r6,r28
ram:0008f876  mov r8,r26
ram:0008f878  mov r9,r27
ram:0008f87a  zxh r27
ram:0008f87c  mov 0x0,r29
ram:0008f87e  mov 0x0,r29
ram:0008f880  br 0x0008f8d8
ram:0008f882  LAB_ram_0008f882: mov r29,r16
ram:0008f884  shl 0x2,r16
ram:0008f886  mov r16,r17
ram:0008f888  movea 0x14,r28,r14
ram:0008f88c  mov r17,r15
ram:0008f88e  add r14,r15
ram:0008f890  ld.w 0x0[r15],r13
ram:0008f894  ld.w 0x0[r13],r9
ram:0008f898  addi 0x30,r9,r9
ram:0008f89c  mov r29,r11
ram:0008f89e  shl 0x2,r11
ram:0008f8a0  mov r11,r12
ram:0008f8a2  movea 0x14,r28,r17
ram:0008f8a6  mov r12,r10
ram:0008f8a8  add r17,r10
ram:0008f8aa  ld.h 0x0[r9],r15
ram:0008f8ae  ld.w 0x0[r10],r14
ram:0008f8b2  mov r15,r16
ram:0008f8b4  add r14,r16
ram:0008f8b6  mov r16,r6
ram:0008f8b8  mov r26,r7
ram:0008f8ba  mov r27,r13
ram:0008f8bc  mov r13,r8
ram:0008f8be  ld.w 0x4[r9],r12
ram:0008f8c2  mov 0x8f8ca,lp
ram:0008f8c8  jmp [r12]
ram:0008f8ca  mov r10,r11
ram:0008f8cc  cmp r0,r11
ram:0008f8ce  be 0x0008f8d4
ram:0008f8d0  mov 0x1,r11
ram:0008f8d2  br 0x0008f8e4
ram:0008f8d4  LAB_ram_0008f8d4: add 0x1,r29
ram:0008f8d6  zxb r29
ram:0008f8d8  LAB_ram_0008f8d8: mov r29,r11
ram:0008f8da  ld.bu 0xa[r28],r10
ram:0008f8de  cmp r10,r11
ram:0008f8e0  bc 0x0008f882
ram:0008f8e2  mov 0x0,r11
ram:0008f8e4  LAB_ram_0008f8e4: mov r11,r10
ram:0008f8e6  ld.w 0x10[sp],lp
ram:0008f8ea  ld.w 0x0[sp],r29
ram:0008f8ee  ld.w 0x4[sp],r28
ram:0008f8f2  ld.w 0x8[sp],r27
ram:0008f8f6  ld.w 0xc[sp],r26
ram:0008f8fa  addi 0x14,sp,sp
ram:0008f8fe  jmp [lp]
*/
