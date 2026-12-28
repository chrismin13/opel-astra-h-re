// FUN_ram_0008ed94 @ ram:0008ed94  (258 bytes)

undefined1 FUN_ram_0008ed94(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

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
ram:0008ed94  addi -0x1c,sp,sp
ram:0008ed98  st.w lp,0x18[sp]
ram:0008ed9c  st.w r24,0x14[sp]
ram:0008eda0  st.w r25,0x10[sp]
ram:0008eda4  st.w r26,0xc[sp]
ram:0008eda8  st.w r27,0x8[sp]
ram:0008edac  st.w r28,0x4[sp]
ram:0008edb0  st.w r29,0x0[sp]
ram:0008edb4  mov r6,r28
ram:0008edb6  mov r7,r27
ram:0008edb8  zxb r27
ram:0008edba  mov r8,r25
ram:0008edbc  mov r9,r26
ram:0008edbe  zxh r26
ram:0008edc0  mov 0x0,r29
ram:0008edc2  mov 0x0,r29
ram:0008edc4  br 0x0008ee66
ram:0008edc6  LAB_ram_0008edc6: mov r29,r16
ram:0008edc8  shl 0x2,r16
ram:0008edca  mov r16,r17
ram:0008edcc  movea 0x14,r28,r14
ram:0008edd0  mov r17,r15
ram:0008edd2  add r14,r15
ram:0008edd4  ld.w 0x0[r15],r13
ram:0008edd8  ld.w 0x0[r13],r13
ram:0008eddc  addi 0x38,r13,r13
ram:0008ede0  mov r27,r24
ram:0008ede2  mov r29,r11
ram:0008ede4  shl 0x2,r11
ram:0008ede6  mov r11,r12
ram:0008ede8  movea 0x14,r28,r17
ram:0008edec  mov r12,r10
ram:0008edee  add r17,r10
ram:0008edf0  ld.h 0x0[r13],r15
ram:0008edf4  ld.w 0x0[r10],r14
ram:0008edf8  mov r15,r16
ram:0008edfa  add r14,r16
ram:0008edfc  mov r16,r6
ram:0008edfe  ld.w 0x4[r13],r13
ram:0008ee02  mov 0x8ee0a,lp
ram:0008ee08  jmp [r13]
ram:0008ee0a  mov r10,r11
ram:0008ee0c  cmp r11,r24
ram:0008ee0e  bne 0x0008ee62
ram:0008ee10  st.b r27,0xe[r28]
ram:0008ee14  mov r29,r11
ram:0008ee16  shl 0x2,r11
ram:0008ee18  mov r11,r12
ram:0008ee1a  movea 0x14,r28,r17
ram:0008ee1e  mov r12,r10
ram:0008ee20  add r17,r10
ram:0008ee22  ld.w 0x0[r10],r16
ram:0008ee26  ld.w 0x0[r16],r9
ram:0008ee2a  addi 0x28,r9,r9
ram:0008ee2e  mov r29,r14
ram:0008ee30  shl 0x2,r14
ram:0008ee32  mov r14,r15
ram:0008ee34  movea 0x14,r28,r12
ram:0008ee38  mov r15,r13
ram:0008ee3a  add r12,r13
ram:0008ee3c  ld.h 0x0[r9],r10
ram:0008ee40  ld.w 0x0[r13],r17
ram:0008ee44  mov r10,r11
ram:0008ee46  add r17,r11
ram:0008ee48  mov r11,r6
ram:0008ee4a  mov r25,r7
ram:0008ee4c  mov r26,r16
ram:0008ee4e  mov r16,r8
ram:0008ee50  ld.w 0x4[r9],r15
ram:0008ee54  mov 0x8ee5c,lp
ram:0008ee5a  jmp [r15]
ram:0008ee5c  mov r10,r11
ram:0008ee5e  zxb r11
ram:0008ee60  br 0x0008ee72
ram:0008ee62  LAB_ram_0008ee62: add 0x1,r29
ram:0008ee64  zxb r29
ram:0008ee66  LAB_ram_0008ee66: mov r29,r14
ram:0008ee68  ld.bu 0xa[r28],r13
ram:0008ee6c  cmp r13,r14
ram:0008ee6e  bc 0x0008edc6
ram:0008ee70  mov 0x0,r11
ram:0008ee72  LAB_ram_0008ee72: mov r11,r10
ram:0008ee74  ld.w 0x18[sp],lp
ram:0008ee78  ld.w 0x0[sp],r29
ram:0008ee7c  ld.w 0x4[sp],r28
ram:0008ee80  ld.w 0x8[sp],r27
ram:0008ee84  ld.w 0xc[sp],r26
ram:0008ee88  ld.w 0x10[sp],r25
ram:0008ee8c  ld.w 0x14[sp],r24
ram:0008ee90  addi 0x1c,sp,sp
ram:0008ee94  jmp [lp]
*/
