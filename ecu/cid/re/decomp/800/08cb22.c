// CWodMenu_OnLongPress @ ram:0008cb22  (224 bytes)

/* Passes method 4 on; inferred: read in the code, not tried in the emulator */

undefined1
CWodMenu_OnLongPress
          (int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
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
ram:0008cb22  add -0x10,sp
ram:0008cb24  st.w lp,0xc[sp]
ram:0008cb28  st.w r27,0x8[sp]
ram:0008cb2c  st.w r28,0x4[sp]
ram:0008cb30  st.w r29,0x0[sp]
ram:0008cb34  zxb r7
ram:0008cb36  mov r9,r29
ram:0008cb38  zxb r29
ram:0008cb3a  ld.w 0x10[sp],r28
ram:0008cb3e  ld.hu 0x14[sp],r27
ram:0008cb42  mov r7,r17
ram:0008cb44  cmp r0,r17
ram:0008cb46  bne 0x0008cb76
ram:0008cb48  mov r29,r16
ram:0008cb4a  cmp r0,r16
ram:0008cb4c  bnh 0x0008cb72
ram:0008cb4e  mov r29,r15
ram:0008cb50  cmp 0x6,r15
ram:0008cb52  bh 0x0008cb72
ram:0008cb54  movea 0xc,r6,r13
ram:0008cb58  addi -0x4,r13,r14
ram:0008cb5c  mov r29,r11
ram:0008cb5e  shl 0x2,r11
ram:0008cb60  mov r11,r12
ram:0008cb62  mov r12,r10
ram:0008cb64  add r14,r10
ram:0008cb66  ld.w 0x0[r10],r17
ram:0008cb6a  cmp r0,r17
ram:0008cb6c  be 0x0008cb72
ram:0008cb6e  st.b r29,0xa[r6]
ram:0008cb72  LAB_ram_0008cb72: mov 0x0,r11
ram:0008cb74  br 0x0008cbea
ram:0008cb76  LAB_ram_0008cb76: mov r7,r16
ram:0008cb78  cmp r0,r16
ram:0008cb7a  bnh 0x0008cbe8
ram:0008cb7c  mov r7,r15
ram:0008cb7e  cmp 0x7,r15
ram:0008cb80  bnc 0x0008cbe8
ram:0008cb82  movea 0xc,r6,r13
ram:0008cb86  addi -0x4,r13,r14
ram:0008cb8a  mov r7,r11
ram:0008cb8c  shl 0x2,r11
ram:0008cb8e  mov r11,r12
ram:0008cb90  mov r12,r10
ram:0008cb92  add r14,r10
ram:0008cb94  ld.w 0x0[r10],r17
ram:0008cb98  cmp r0,r17
ram:0008cb9a  be 0x0008cbe8
ram:0008cb9c  movea 0xc,r6,r15
ram:0008cba0  addi -0x4,r15,r16
ram:0008cba4  mov r7,r13
ram:0008cba6  shl 0x2,r13
ram:0008cba8  mov r13,r14
ram:0008cbaa  mov r14,r12
ram:0008cbac  add r16,r12
ram:0008cbae  ld.w 0x0[r12],r10
ram:0008cbb2  ld.w 0x110[r10],r13
ram:0008cbb6  cmp r0,r13
ram:0008cbb8  be 0x0008cbe8
ram:0008cbba  ld.w 0x0[r13],r12
ram:0008cbbe  addi 0x28,r12,r12
ram:0008cbc2  ld.h 0x0[r12],r10
ram:0008cbc6  mov r10,r11
ram:0008cbc8  add r13,r11
ram:0008cbca  mov r11,r6
ram:0008cbcc  mov r29,r17
ram:0008cbce  mov r17,r7
ram:0008cbd0  mov r28,r8
ram:0008cbd2  mov r27,r16
ram:0008cbd4  mov r16,r9
ram:0008cbd6  ld.w 0x4[r12],r15
ram:0008cbda  mov 0x8cbe2,lp
ram:0008cbe0  jmp [r15]
ram:0008cbe2  mov r10,r11
ram:0008cbe4  zxb r11
ram:0008cbe6  br 0x0008cbea
ram:0008cbe8  LAB_ram_0008cbe8: mov 0x0,r11
ram:0008cbea  LAB_ram_0008cbea: mov r11,r10
ram:0008cbec  ld.w 0xc[sp],lp
ram:0008cbf0  ld.w 0x0[sp],r29
ram:0008cbf4  ld.w 0x4[sp],r28
ram:0008cbf8  ld.w 0x8[sp],r27
ram:0008cbfc  addi 0x10,sp,sp
ram:0008cc00  jmp [lp]
*/
