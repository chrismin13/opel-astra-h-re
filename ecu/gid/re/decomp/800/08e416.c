// FUN_ram_0008e416 @ ram:0008e416  (224 bytes)

undefined1
FUN_ram_0008e416(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                undefined2 param_6)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar3 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar3 != 0) && (uVar3 < 7)) && (*(int *)(uVar3 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
    }
    uVar1 = 0;
  }
  else if ((((param_2 == 0) || (6 < param_2)) || (*(int *)(param_2 * 4 + param_1 + 8) == 0)) ||
          (piVar2 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x2c))
                      ((int)*(short *)(*piVar2 + 0x28) + (int)piVar2,uVar3,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008e416  add -0x10,sp
ram:0008e418  st.w lp,0xc[sp]
ram:0008e41c  st.w r27,0x8[sp]
ram:0008e420  st.w r28,0x4[sp]
ram:0008e424  st.w r29,0x0[sp]
ram:0008e428  zxb r7
ram:0008e42a  mov r9,r29
ram:0008e42c  zxb r29
ram:0008e42e  ld.w 0x10[sp],r28
ram:0008e432  ld.hu 0x14[sp],r27
ram:0008e436  mov r7,r17
ram:0008e438  cmp r0,r17
ram:0008e43a  bne 0x0008e46a
ram:0008e43c  mov r29,r16
ram:0008e43e  cmp r0,r16
ram:0008e440  bnh 0x0008e466
ram:0008e442  mov r29,r15
ram:0008e444  cmp 0x6,r15
ram:0008e446  bh 0x0008e466
ram:0008e448  movea 0xc,r6,r13
ram:0008e44c  addi -0x4,r13,r14
ram:0008e450  mov r29,r11
ram:0008e452  shl 0x2,r11
ram:0008e454  mov r11,r12
ram:0008e456  mov r12,r10
ram:0008e458  add r14,r10
ram:0008e45a  ld.w 0x0[r10],r17
ram:0008e45e  cmp r0,r17
ram:0008e460  be 0x0008e466
ram:0008e462  st.b r29,0xa[r6]
ram:0008e466  LAB_ram_0008e466: mov 0x0,r11
ram:0008e468  br 0x0008e4de
ram:0008e46a  LAB_ram_0008e46a: mov r7,r16
ram:0008e46c  cmp r0,r16
ram:0008e46e  bnh 0x0008e4dc
ram:0008e470  mov r7,r15
ram:0008e472  cmp 0x7,r15
ram:0008e474  bnc 0x0008e4dc
ram:0008e476  movea 0xc,r6,r13
ram:0008e47a  addi -0x4,r13,r14
ram:0008e47e  mov r7,r11
ram:0008e480  shl 0x2,r11
ram:0008e482  mov r11,r12
ram:0008e484  mov r12,r10
ram:0008e486  add r14,r10
ram:0008e488  ld.w 0x0[r10],r17
ram:0008e48c  cmp r0,r17
ram:0008e48e  be 0x0008e4dc
ram:0008e490  movea 0xc,r6,r15
ram:0008e494  addi -0x4,r15,r16
ram:0008e498  mov r7,r13
ram:0008e49a  shl 0x2,r13
ram:0008e49c  mov r13,r14
ram:0008e49e  mov r14,r12
ram:0008e4a0  add r16,r12
ram:0008e4a2  ld.w 0x0[r12],r10
ram:0008e4a6  ld.w 0x110[r10],r13
ram:0008e4aa  cmp r0,r13
ram:0008e4ac  be 0x0008e4dc
ram:0008e4ae  ld.w 0x0[r13],r12
ram:0008e4b2  addi 0x28,r12,r12
ram:0008e4b6  ld.h 0x0[r12],r10
ram:0008e4ba  mov r10,r11
ram:0008e4bc  add r13,r11
ram:0008e4be  mov r11,r6
ram:0008e4c0  mov r29,r17
ram:0008e4c2  mov r17,r7
ram:0008e4c4  mov r28,r8
ram:0008e4c6  mov r27,r16
ram:0008e4c8  mov r16,r9
ram:0008e4ca  ld.w 0x4[r12],r15
ram:0008e4ce  mov 0x8e4d6,lp
ram:0008e4d4  jmp [r15]
ram:0008e4d6  mov r10,r11
ram:0008e4d8  zxb r11
ram:0008e4da  br 0x0008e4de
ram:0008e4dc  LAB_ram_0008e4dc: mov 0x0,r11
ram:0008e4de  LAB_ram_0008e4de: mov r11,r10
ram:0008e4e0  ld.w 0xc[sp],lp
ram:0008e4e4  ld.w 0x0[sp],r29
ram:0008e4e8  ld.w 0x4[sp],r28
ram:0008e4ec  ld.w 0x8[sp],r27
ram:0008e4f0  addi 0x10,sp,sp
ram:0008e4f4  jmp [lp]
*/
