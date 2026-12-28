// FUN_ram_0008eb98 @ ram:0008eb98  (268 bytes)

undefined1 FUN_ram_0008eb98(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  param_2 = param_2 & 0xff;
  uVar2 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar2 != 0) && (uVar2 < 7)) && (*(int *)(uVar2 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
      iVar1 = **(int **)(uVar2 * 4 + param_1 + 8);
      uVar3 = (**(code **)(iVar1 + 0x1c))
                        ((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar2 * 4 + param_1 + 8));
      return uVar3;
    }
  }
  else if ((((param_2 != 0) && (param_2 < 7)) && (*(int *)(param_2 * 4 + param_1 + 8) != 0)) &&
          (piVar4 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar4 != (int *)0x0)) {
    uVar3 = (**(code **)(*piVar4 + 0x1c))((int)*(short *)(*piVar4 + 0x18) + (int)piVar4,uVar2);
    return uVar3;
  }
  return 0;
}


/* ---- disassembly ----
ram:0008eb98  add -0x8,sp
ram:0008eb9a  st.w lp,0x4[sp]
ram:0008eb9e  st.w r29,0x0[sp]
ram:0008eba2  mov r6,r29
ram:0008eba4  zxb r7
ram:0008eba6  zxb r9
ram:0008eba8  mov r7,r17
ram:0008ebaa  cmp r0,r17
ram:0008ebac  bne 0x0008ec28
ram:0008ebae  mov r9,r16
ram:0008ebb0  cmp r0,r16
ram:0008ebb2  bnh 0x0008ec94
ram:0008ebb4  mov r9,r15
ram:0008ebb6  cmp 0x6,r15
ram:0008ebb8  bh 0x0008ec94
ram:0008ebba  movea 0xc,r29,r13
ram:0008ebbe  addi -0x4,r13,r14
ram:0008ebc2  mov r9,r11
ram:0008ebc4  shl 0x2,r11
ram:0008ebc6  mov r11,r12
ram:0008ebc8  mov r12,r10
ram:0008ebca  add r14,r10
ram:0008ebcc  ld.w 0x0[r10],r17
ram:0008ebd0  cmp r0,r17
ram:0008ebd2  be 0x0008ec94
ram:0008ebd4  st.b r9,0xa[r29]
ram:0008ebd8  movea 0xc,r29,r15
ram:0008ebdc  addi -0x4,r15,r16
ram:0008ebe0  mov r9,r13
ram:0008ebe2  shl 0x2,r13
ram:0008ebe4  mov r13,r14
ram:0008ebe6  mov r14,r12
ram:0008ebe8  add r16,r12
ram:0008ebea  ld.w 0x0[r12],r11
ram:0008ebee  ld.w 0x0[r11],r8
ram:0008ebf2  addi 0x18,r8,r8
ram:0008ebf6  movea 0xc,r29,r17
ram:0008ebfa  addi -0x4,r17,r10
ram:0008ebfe  mov r9,r15
ram:0008ec00  shl 0x2,r15
ram:0008ec02  mov r15,r16
ram:0008ec04  mov r16,r14
ram:0008ec06  add r10,r14
ram:0008ec08  ld.w 0x0[r14],r13
ram:0008ec0c  ld.h 0x0[r8],r11
ram:0008ec10  mov r11,r12
ram:0008ec12  add r13,r12
ram:0008ec14  mov r12,r6
ram:0008ec16  ld.w 0x4[r8],r10
ram:0008ec1a  mov 0x8ec22,lp
ram:0008ec20  jmp [r10]
ram:0008ec22  mov r10,r11
ram:0008ec24  zxb r11
ram:0008ec26  br 0x0008ec96
ram:0008ec28  LAB_ram_0008ec28: mov r7,r17
ram:0008ec2a  cmp r0,r17
ram:0008ec2c  bnh 0x0008ec94
ram:0008ec2e  mov r7,r16
ram:0008ec30  cmp 0x7,r16
ram:0008ec32  bnc 0x0008ec94
ram:0008ec34  movea 0xc,r29,r14
ram:0008ec38  addi -0x4,r14,r15
ram:0008ec3c  mov r7,r12
ram:0008ec3e  shl 0x2,r12
ram:0008ec40  mov r12,r13
ram:0008ec42  mov r13,r11
ram:0008ec44  add r15,r11
ram:0008ec46  ld.w 0x0[r11],r10
ram:0008ec4a  cmp r0,r10
ram:0008ec4c  be 0x0008ec94
ram:0008ec4e  movea 0xc,r29,r16
ram:0008ec52  addi -0x4,r16,r17
ram:0008ec56  mov r7,r14
ram:0008ec58  shl 0x2,r14
ram:0008ec5a  mov r14,r15
ram:0008ec5c  mov r15,r13
ram:0008ec5e  add r17,r13
ram:0008ec60  ld.w 0x0[r13],r10
ram:0008ec64  ld.w 0x110[r10],r10
ram:0008ec68  cmp r0,r10
ram:0008ec6a  be 0x0008ec94
ram:0008ec6c  ld.w 0x0[r10],r13
ram:0008ec70  addi 0x18,r13,r13
ram:0008ec74  ld.h 0x0[r13],r11
ram:0008ec78  mov r11,r12
ram:0008ec7a  add r10,r12
ram:0008ec7c  mov r12,r6
ram:0008ec7e  mov r9,r10
ram:0008ec80  mov r10,r7
ram:0008ec82  ld.w 0x4[r13],r17
ram:0008ec86  mov 0x8ec8e,lp
ram:0008ec8c  jmp [r17]
ram:0008ec8e  mov r10,r11
ram:0008ec90  zxb r11
ram:0008ec92  br 0x0008ec96
ram:0008ec94  LAB_ram_0008ec94: mov 0x0,r11
ram:0008ec96  LAB_ram_0008ec96: mov r11,r10
ram:0008ec98  ld.w 0x4[sp],lp
ram:0008ec9c  ld.w 0x0[sp],r29
ram:0008eca0  add 0x8,sp
ram:0008eca2  jmp [lp]
*/
