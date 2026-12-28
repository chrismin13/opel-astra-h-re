// FUN_ram_0008f75a @ ram:0008f75a  (258 bytes)

undefined1 FUN_ram_0008f75a(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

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
  uVar1 = (**(code **)(iVar3 + 0x2c))
                    ((int)*(short *)(iVar3 + 0x28) + *(int *)(uVar4 * 4 + param_1 + 0x14),param_3,
                     param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0008f75a  addi -0x1c,sp,sp
ram:0008f75e  st.w lp,0x18[sp]
ram:0008f762  st.w r24,0x14[sp]
ram:0008f766  st.w r25,0x10[sp]
ram:0008f76a  st.w r26,0xc[sp]
ram:0008f76e  st.w r27,0x8[sp]
ram:0008f772  st.w r28,0x4[sp]
ram:0008f776  st.w r29,0x0[sp]
ram:0008f77a  mov r6,r28
ram:0008f77c  mov r7,r27
ram:0008f77e  zxb r27
ram:0008f780  mov r8,r25
ram:0008f782  mov r9,r26
ram:0008f784  zxh r26
ram:0008f786  mov 0x0,r29
ram:0008f788  mov 0x0,r29
ram:0008f78a  br 0x0008f82c
ram:0008f78c  LAB_ram_0008f78c: mov r29,r16
ram:0008f78e  shl 0x2,r16
ram:0008f790  mov r16,r17
ram:0008f792  movea 0x14,r28,r14
ram:0008f796  mov r17,r15
ram:0008f798  add r14,r15
ram:0008f79a  ld.w 0x0[r15],r13
ram:0008f79e  ld.w 0x0[r13],r13
ram:0008f7a2  addi 0x38,r13,r13
ram:0008f7a6  mov r27,r24
ram:0008f7a8  mov r29,r11
ram:0008f7aa  shl 0x2,r11
ram:0008f7ac  mov r11,r12
ram:0008f7ae  movea 0x14,r28,r17
ram:0008f7b2  mov r12,r10
ram:0008f7b4  add r17,r10
ram:0008f7b6  ld.h 0x0[r13],r15
ram:0008f7ba  ld.w 0x0[r10],r14
ram:0008f7be  mov r15,r16
ram:0008f7c0  add r14,r16
ram:0008f7c2  mov r16,r6
ram:0008f7c4  ld.w 0x4[r13],r13
ram:0008f7c8  mov 0x8f7d0,lp
ram:0008f7ce  jmp [r13]
ram:0008f7d0  mov r10,r11
ram:0008f7d2  cmp r11,r24
ram:0008f7d4  bne 0x0008f828
ram:0008f7d6  st.b r27,0xe[r28]
ram:0008f7da  mov r29,r11
ram:0008f7dc  shl 0x2,r11
ram:0008f7de  mov r11,r12
ram:0008f7e0  movea 0x14,r28,r17
ram:0008f7e4  mov r12,r10
ram:0008f7e6  add r17,r10
ram:0008f7e8  ld.w 0x0[r10],r16
ram:0008f7ec  ld.w 0x0[r16],r9
ram:0008f7f0  addi 0x28,r9,r9
ram:0008f7f4  mov r29,r14
ram:0008f7f6  shl 0x2,r14
ram:0008f7f8  mov r14,r15
ram:0008f7fa  movea 0x14,r28,r12
ram:0008f7fe  mov r15,r13
ram:0008f800  add r12,r13
ram:0008f802  ld.h 0x0[r9],r10
ram:0008f806  ld.w 0x0[r13],r17
ram:0008f80a  mov r10,r11
ram:0008f80c  add r17,r11
ram:0008f80e  mov r11,r6
ram:0008f810  mov r25,r7
ram:0008f812  mov r26,r16
ram:0008f814  mov r16,r8
ram:0008f816  ld.w 0x4[r9],r15
ram:0008f81a  mov 0x8f822,lp
ram:0008f820  jmp [r15]
ram:0008f822  mov r10,r11
ram:0008f824  zxb r11
ram:0008f826  br 0x0008f838
ram:0008f828  LAB_ram_0008f828: add 0x1,r29
ram:0008f82a  zxb r29
ram:0008f82c  LAB_ram_0008f82c: mov r29,r14
ram:0008f82e  ld.bu 0xa[r28],r13
ram:0008f832  cmp r13,r14
ram:0008f834  bc 0x0008f78c
ram:0008f836  mov 0x0,r11
ram:0008f838  LAB_ram_0008f838: mov r11,r10
ram:0008f83a  ld.w 0x18[sp],lp
ram:0008f83e  ld.w 0x0[sp],r29
ram:0008f842  ld.w 0x4[sp],r28
ram:0008f846  ld.w 0x8[sp],r27
ram:0008f84a  ld.w 0xc[sp],r26
ram:0008f84e  ld.w 0x10[sp],r25
ram:0008f852  ld.w 0x14[sp],r24
ram:0008f856  addi 0x1c,sp,sp
ram:0008f85a  jmp [lp]
*/
