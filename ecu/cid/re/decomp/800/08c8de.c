// CWodMenu_OnItemSelected @ ram:0008c8de  (268 bytes)

/* Passes the selection to the entry or its page */

undefined1 CWodMenu_OnItemSelected(int param_1,uint param_2,undefined4 param_3,byte param_4)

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
ram:0008c8de  add -0x8,sp
ram:0008c8e0  st.w lp,0x4[sp]
ram:0008c8e4  st.w r29,0x0[sp]
ram:0008c8e8  mov r6,r29
ram:0008c8ea  zxb r7
ram:0008c8ec  zxb r9
ram:0008c8ee  mov r7,r17
ram:0008c8f0  cmp r0,r17
ram:0008c8f2  bne 0x0008c96e
ram:0008c8f4  mov r9,r16
ram:0008c8f6  cmp r0,r16
ram:0008c8f8  bnh 0x0008c9da
ram:0008c8fa  mov r9,r15
ram:0008c8fc  cmp 0x6,r15
ram:0008c8fe  bh 0x0008c9da
ram:0008c900  movea 0xc,r29,r13
ram:0008c904  addi -0x4,r13,r14
ram:0008c908  mov r9,r11
ram:0008c90a  shl 0x2,r11
ram:0008c90c  mov r11,r12
ram:0008c90e  mov r12,r10
ram:0008c910  add r14,r10
ram:0008c912  ld.w 0x0[r10],r17
ram:0008c916  cmp r0,r17
ram:0008c918  be 0x0008c9da
ram:0008c91a  st.b r9,0xa[r29]
ram:0008c91e  movea 0xc,r29,r15
ram:0008c922  addi -0x4,r15,r16
ram:0008c926  mov r9,r13
ram:0008c928  shl 0x2,r13
ram:0008c92a  mov r13,r14
ram:0008c92c  mov r14,r12
ram:0008c92e  add r16,r12
ram:0008c930  ld.w 0x0[r12],r11
ram:0008c934  ld.w 0x0[r11],r8
ram:0008c938  addi 0x18,r8,r8
ram:0008c93c  movea 0xc,r29,r17
ram:0008c940  addi -0x4,r17,r10
ram:0008c944  mov r9,r15
ram:0008c946  shl 0x2,r15
ram:0008c948  mov r15,r16
ram:0008c94a  mov r16,r14
ram:0008c94c  add r10,r14
ram:0008c94e  ld.w 0x0[r14],r13
ram:0008c952  ld.h 0x0[r8],r11
ram:0008c956  mov r11,r12
ram:0008c958  add r13,r12
ram:0008c95a  mov r12,r6
ram:0008c95c  ld.w 0x4[r8],r10
ram:0008c960  mov 0x8c968,lp
ram:0008c966  jmp [r10]
ram:0008c968  mov r10,r11
ram:0008c96a  zxb r11
ram:0008c96c  br 0x0008c9dc
ram:0008c96e  LAB_ram_0008c96e: mov r7,r17
ram:0008c970  cmp r0,r17
ram:0008c972  bnh 0x0008c9da
ram:0008c974  mov r7,r16
ram:0008c976  cmp 0x7,r16
ram:0008c978  bnc 0x0008c9da
ram:0008c97a  movea 0xc,r29,r14
ram:0008c97e  addi -0x4,r14,r15
ram:0008c982  mov r7,r12
ram:0008c984  shl 0x2,r12
ram:0008c986  mov r12,r13
ram:0008c988  mov r13,r11
ram:0008c98a  add r15,r11
ram:0008c98c  ld.w 0x0[r11],r10
ram:0008c990  cmp r0,r10
ram:0008c992  be 0x0008c9da
ram:0008c994  movea 0xc,r29,r16
ram:0008c998  addi -0x4,r16,r17
ram:0008c99c  mov r7,r14
ram:0008c99e  shl 0x2,r14
ram:0008c9a0  mov r14,r15
ram:0008c9a2  mov r15,r13
ram:0008c9a4  add r17,r13
ram:0008c9a6  ld.w 0x0[r13],r10
ram:0008c9aa  ld.w 0x110[r10],r10
ram:0008c9ae  cmp r0,r10
ram:0008c9b0  be 0x0008c9da
ram:0008c9b2  ld.w 0x0[r10],r13
ram:0008c9b6  addi 0x18,r13,r13
ram:0008c9ba  ld.h 0x0[r13],r11
ram:0008c9be  mov r11,r12
ram:0008c9c0  add r10,r12
ram:0008c9c2  mov r12,r6
ram:0008c9c4  mov r9,r10
ram:0008c9c6  mov r10,r7
ram:0008c9c8  ld.w 0x4[r13],r17
ram:0008c9cc  mov 0x8c9d4,lp
ram:0008c9d2  jmp [r17]
ram:0008c9d4  mov r10,r11
ram:0008c9d6  zxb r11
ram:0008c9d8  br 0x0008c9dc
ram:0008c9da  LAB_ram_0008c9da: mov 0x0,r11
ram:0008c9dc  LAB_ram_0008c9dc: mov r11,r10
ram:0008c9de  ld.w 0x4[sp],lp
ram:0008c9e2  ld.w 0x0[sp],r29
ram:0008c9e6  add 0x8,sp
ram:0008c9e8  jmp [lp]
*/
