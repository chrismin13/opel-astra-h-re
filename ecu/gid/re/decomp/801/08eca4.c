// FUN_ram_0008eca4 @ ram:0008eca4  (312 bytes)

undefined1
FUN_ram_0008eca4(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                undefined2 param_6)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  uVar4 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar4 != 0) && (uVar4 < 7)) && (*(int *)(uVar4 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
      iVar1 = **(int **)(uVar4 * 4 + param_1 + 8);
      uVar2 = (**(code **)(iVar1 + 0x1c))
                        ((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar4 * 4 + param_1 + 8));
      return uVar2;
    }
  }
  else if ((((param_2 != 0) && (param_2 < 7)) && (*(int *)(param_2 * 4 + param_1 + 8) != 0)) &&
          (piVar3 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar3 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar3 + 0x24))
                      ((int)*(short *)(*piVar3 + 0x20) + (int)piVar3,uVar4,param_5,param_6);
    return uVar2;
  }
  return 0;
}


/* ---- disassembly ----
ram:0008eca4  addi -0x14,sp,sp
ram:0008eca8  st.w lp,0x10[sp]
ram:0008ecac  st.w r26,0xc[sp]
ram:0008ecb0  st.w r27,0x8[sp]
ram:0008ecb4  st.w r28,0x4[sp]
ram:0008ecb8  st.w r29,0x0[sp]
ram:0008ecbc  mov r6,r28
ram:0008ecbe  zxb r7
ram:0008ecc0  mov r9,r29
ram:0008ecc2  zxb r29
ram:0008ecc4  ld.w 0x14[sp],r27
ram:0008ecc8  ld.hu 0x18[sp],r26
ram:0008eccc  mov r7,r17
ram:0008ecce  cmp r0,r17
ram:0008ecd0  bne 0x0008ed4c
ram:0008ecd2  mov r29,r16
ram:0008ecd4  cmp r0,r16
ram:0008ecd6  bnh 0x0008edbe
ram:0008ecd8  mov r29,r15
ram:0008ecda  cmp 0x6,r15
ram:0008ecdc  bh 0x0008edbe
ram:0008ecde  movea 0xc,r28,r13
ram:0008ece2  addi -0x4,r13,r14
ram:0008ece6  mov r29,r11
ram:0008ece8  shl 0x2,r11
ram:0008ecea  mov r11,r12
ram:0008ecec  mov r12,r10
ram:0008ecee  add r14,r10
ram:0008ecf0  ld.w 0x0[r10],r17
ram:0008ecf4  cmp r0,r17
ram:0008ecf6  be 0x0008edbe
ram:0008ecf8  st.b r29,0xa[r28]
ram:0008ecfc  movea 0xc,r28,r15
ram:0008ed00  addi -0x4,r15,r16
ram:0008ed04  mov r29,r13
ram:0008ed06  shl 0x2,r13
ram:0008ed08  mov r13,r14
ram:0008ed0a  mov r14,r12
ram:0008ed0c  add r16,r12
ram:0008ed0e  ld.w 0x0[r12],r11
ram:0008ed12  ld.w 0x0[r11],r9
ram:0008ed16  addi 0x18,r9,r9
ram:0008ed1a  movea 0xc,r28,r17
ram:0008ed1e  addi -0x4,r17,r10
ram:0008ed22  mov r29,r15
ram:0008ed24  shl 0x2,r15
ram:0008ed26  mov r15,r16
ram:0008ed28  mov r16,r14
ram:0008ed2a  add r10,r14
ram:0008ed2c  ld.w 0x0[r14],r13
ram:0008ed30  ld.h 0x0[r9],r11
ram:0008ed34  mov r11,r12
ram:0008ed36  add r13,r12
ram:0008ed38  mov r12,r6
ram:0008ed3a  ld.w 0x4[r9],r10
ram:0008ed3e  mov 0x8ed46,lp
ram:0008ed44  jmp [r10]
ram:0008ed46  mov r10,r11
ram:0008ed48  zxb r11
ram:0008ed4a  br 0x0008edc0
ram:0008ed4c  LAB_ram_0008ed4c: mov r7,r17
ram:0008ed4e  cmp r0,r17
ram:0008ed50  bnh 0x0008edbe
ram:0008ed52  mov r7,r16
ram:0008ed54  cmp 0x7,r16
ram:0008ed56  bnc 0x0008edbe
ram:0008ed58  movea 0xc,r28,r14
ram:0008ed5c  addi -0x4,r14,r15
ram:0008ed60  mov r7,r12
ram:0008ed62  shl 0x2,r12
ram:0008ed64  mov r12,r13
ram:0008ed66  mov r13,r11
ram:0008ed68  add r15,r11
ram:0008ed6a  ld.w 0x0[r11],r10
ram:0008ed6e  cmp r0,r10
ram:0008ed70  be 0x0008edbe
ram:0008ed72  movea 0xc,r28,r16
ram:0008ed76  addi -0x4,r16,r17
ram:0008ed7a  mov r7,r14
ram:0008ed7c  shl 0x2,r14
ram:0008ed7e  mov r14,r15
ram:0008ed80  mov r15,r13
ram:0008ed82  add r17,r13
ram:0008ed84  ld.w 0x0[r13],r10
ram:0008ed88  ld.w 0x110[r10],r10
ram:0008ed8c  cmp r0,r10
ram:0008ed8e  be 0x0008edbe
ram:0008ed90  ld.w 0x0[r10],r13
ram:0008ed94  addi 0x20,r13,r13
ram:0008ed98  ld.h 0x0[r13],r11
ram:0008ed9c  mov r11,r12
ram:0008ed9e  add r10,r12
ram:0008eda0  mov r12,r6
ram:0008eda2  mov r29,r10
ram:0008eda4  mov r10,r7
ram:0008eda6  mov r27,r8
ram:0008eda8  mov r26,r17
ram:0008edaa  mov r17,r9
ram:0008edac  ld.w 0x4[r13],r16
ram:0008edb0  mov 0x8edb8,lp
ram:0008edb6  jmp [r16]
ram:0008edb8  mov r10,r11
ram:0008edba  zxb r11
ram:0008edbc  br 0x0008edc0
ram:0008edbe  LAB_ram_0008edbe: mov 0x0,r11
ram:0008edc0  LAB_ram_0008edc0: mov r11,r10
ram:0008edc2  ld.w 0x10[sp],lp
ram:0008edc6  ld.w 0x0[sp],r29
ram:0008edca  ld.w 0x4[sp],r28
ram:0008edce  ld.w 0x8[sp],r27
ram:0008edd2  ld.w 0xc[sp],r26
ram:0008edd6  addi 0x14,sp,sp
ram:0008edda  jmp [lp]
*/
