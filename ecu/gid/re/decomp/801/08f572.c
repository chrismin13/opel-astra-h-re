// FUN_ram_0008f572 @ ram:0008f572  (230 bytes)

undefined1 FUN_ram_0008f572(int param_1,byte param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      return 0;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (param_2 == uVar2) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(byte *)(param_1 + 0xe) = param_2;
  iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
  uVar1 = (**(code **)(iVar3 + 0x1c))
                    ((int)*(short *)(iVar3 + 0x18) + *(int *)(uVar4 * 4 + param_1 + 0x14));
  return uVar1;
}


/* ---- disassembly ----
ram:0008f572  addi -0x14,sp,sp
ram:0008f576  st.w lp,0x10[sp]
ram:0008f57a  st.w r26,0xc[sp]
ram:0008f57e  st.w r27,0x8[sp]
ram:0008f582  st.w r28,0x4[sp]
ram:0008f586  st.w r29,0x0[sp]
ram:0008f58a  mov r6,r28
ram:0008f58c  mov r7,r27
ram:0008f58e  zxb r27
ram:0008f590  mov 0x0,r29
ram:0008f592  mov 0x0,r29
ram:0008f594  br 0x0008f630
ram:0008f596  LAB_ram_0008f596: mov r29,r16
ram:0008f598  shl 0x2,r16
ram:0008f59a  mov r16,r17
ram:0008f59c  movea 0x14,r28,r14
ram:0008f5a0  mov r17,r15
ram:0008f5a2  add r14,r15
ram:0008f5a4  ld.w 0x0[r15],r13
ram:0008f5a8  ld.w 0x0[r13],r13
ram:0008f5ac  addi 0x38,r13,r13
ram:0008f5b0  mov r27,r26
ram:0008f5b2  mov r29,r11
ram:0008f5b4  shl 0x2,r11
ram:0008f5b6  mov r11,r12
ram:0008f5b8  movea 0x14,r28,r17
ram:0008f5bc  mov r12,r10
ram:0008f5be  add r17,r10
ram:0008f5c0  ld.h 0x0[r13],r15
ram:0008f5c4  ld.w 0x0[r10],r14
ram:0008f5c8  mov r15,r16
ram:0008f5ca  add r14,r16
ram:0008f5cc  mov r16,r6
ram:0008f5ce  ld.w 0x4[r13],r13
ram:0008f5d2  mov 0x8f5da,lp
ram:0008f5d8  jmp [r13]
ram:0008f5da  mov r10,r11
ram:0008f5dc  cmp r11,r26
ram:0008f5de  bne 0x0008f62c
ram:0008f5e0  st.b r27,0xe[r28]
ram:0008f5e4  mov r29,r11
ram:0008f5e6  shl 0x2,r11
ram:0008f5e8  mov r11,r12
ram:0008f5ea  movea 0x14,r28,r17
ram:0008f5ee  mov r12,r10
ram:0008f5f0  add r17,r10
ram:0008f5f2  ld.w 0x0[r10],r16
ram:0008f5f6  ld.w 0x0[r16],r16
ram:0008f5fa  addi 0x18,r16,r16
ram:0008f5fe  mov r29,r14
ram:0008f600  shl 0x2,r14
ram:0008f602  mov r14,r15
ram:0008f604  movea 0x14,r28,r12
ram:0008f608  mov r15,r13
ram:0008f60a  add r12,r13
ram:0008f60c  ld.h 0x0[r16],r10
ram:0008f610  ld.w 0x0[r13],r17
ram:0008f614  mov r10,r11
ram:0008f616  add r17,r11
ram:0008f618  mov r11,r6
ram:0008f61a  ld.w 0x4[r16],r16
ram:0008f61e  mov 0x8f626,lp
ram:0008f624  jmp [r16]
ram:0008f626  mov r10,r11
ram:0008f628  zxb r11
ram:0008f62a  br 0x0008f63c
ram:0008f62c  LAB_ram_0008f62c: add 0x1,r29
ram:0008f62e  zxb r29
ram:0008f630  LAB_ram_0008f630: mov r29,r15
ram:0008f632  ld.bu 0xa[r28],r14
ram:0008f636  cmp r14,r15
ram:0008f638  bc 0x0008f596
ram:0008f63a  mov 0x0,r11
ram:0008f63c  LAB_ram_0008f63c: mov r11,r10
ram:0008f63e  ld.w 0x10[sp],lp
ram:0008f642  ld.w 0x0[sp],r29
ram:0008f646  ld.w 0x4[sp],r28
ram:0008f64a  ld.w 0x8[sp],r27
ram:0008f64e  ld.w 0xc[sp],r26
ram:0008f652  addi 0x14,sp,sp
ram:0008f656  jmp [lp]
*/
