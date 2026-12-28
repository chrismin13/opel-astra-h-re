// FUN_ram_0008ebac @ ram:0008ebac  (230 bytes)

undefined1 FUN_ram_0008ebac(int param_1,byte param_2)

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
ram:0008ebac  addi -0x14,sp,sp
ram:0008ebb0  st.w lp,0x10[sp]
ram:0008ebb4  st.w r26,0xc[sp]
ram:0008ebb8  st.w r27,0x8[sp]
ram:0008ebbc  st.w r28,0x4[sp]
ram:0008ebc0  st.w r29,0x0[sp]
ram:0008ebc4  mov r6,r28
ram:0008ebc6  mov r7,r27
ram:0008ebc8  zxb r27
ram:0008ebca  mov 0x0,r29
ram:0008ebcc  mov 0x0,r29
ram:0008ebce  br 0x0008ec6a
ram:0008ebd0  LAB_ram_0008ebd0: mov r29,r16
ram:0008ebd2  shl 0x2,r16
ram:0008ebd4  mov r16,r17
ram:0008ebd6  movea 0x14,r28,r14
ram:0008ebda  mov r17,r15
ram:0008ebdc  add r14,r15
ram:0008ebde  ld.w 0x0[r15],r13
ram:0008ebe2  ld.w 0x0[r13],r13
ram:0008ebe6  addi 0x38,r13,r13
ram:0008ebea  mov r27,r26
ram:0008ebec  mov r29,r11
ram:0008ebee  shl 0x2,r11
ram:0008ebf0  mov r11,r12
ram:0008ebf2  movea 0x14,r28,r17
ram:0008ebf6  mov r12,r10
ram:0008ebf8  add r17,r10
ram:0008ebfa  ld.h 0x0[r13],r15
ram:0008ebfe  ld.w 0x0[r10],r14
ram:0008ec02  mov r15,r16
ram:0008ec04  add r14,r16
ram:0008ec06  mov r16,r6
ram:0008ec08  ld.w 0x4[r13],r13
ram:0008ec0c  mov 0x8ec14,lp
ram:0008ec12  jmp [r13]
ram:0008ec14  mov r10,r11
ram:0008ec16  cmp r11,r26
ram:0008ec18  bne 0x0008ec66
ram:0008ec1a  st.b r27,0xe[r28]
ram:0008ec1e  mov r29,r11
ram:0008ec20  shl 0x2,r11
ram:0008ec22  mov r11,r12
ram:0008ec24  movea 0x14,r28,r17
ram:0008ec28  mov r12,r10
ram:0008ec2a  add r17,r10
ram:0008ec2c  ld.w 0x0[r10],r16
ram:0008ec30  ld.w 0x0[r16],r16
ram:0008ec34  addi 0x18,r16,r16
ram:0008ec38  mov r29,r14
ram:0008ec3a  shl 0x2,r14
ram:0008ec3c  mov r14,r15
ram:0008ec3e  movea 0x14,r28,r12
ram:0008ec42  mov r15,r13
ram:0008ec44  add r12,r13
ram:0008ec46  ld.h 0x0[r16],r10
ram:0008ec4a  ld.w 0x0[r13],r17
ram:0008ec4e  mov r10,r11
ram:0008ec50  add r17,r11
ram:0008ec52  mov r11,r6
ram:0008ec54  ld.w 0x4[r16],r16
ram:0008ec58  mov 0x8ec60,lp
ram:0008ec5e  jmp [r16]
ram:0008ec60  mov r10,r11
ram:0008ec62  zxb r11
ram:0008ec64  br 0x0008ec76
ram:0008ec66  LAB_ram_0008ec66: add 0x1,r29
ram:0008ec68  zxb r29
ram:0008ec6a  LAB_ram_0008ec6a: mov r29,r15
ram:0008ec6c  ld.bu 0xa[r28],r14
ram:0008ec70  cmp r14,r15
ram:0008ec72  bc 0x0008ebd0
ram:0008ec74  mov 0x0,r11
ram:0008ec76  LAB_ram_0008ec76: mov r11,r10
ram:0008ec78  ld.w 0x10[sp],lp
ram:0008ec7c  ld.w 0x0[sp],r29
ram:0008ec80  ld.w 0x4[sp],r28
ram:0008ec84  ld.w 0x8[sp],r27
ram:0008ec88  ld.w 0xc[sp],r26
ram:0008ec8c  addi 0x14,sp,sp
ram:0008ec90  jmp [lp]
*/
