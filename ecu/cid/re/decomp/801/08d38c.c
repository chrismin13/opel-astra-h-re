// CWodMenu_OnItemSelected @ ram:0008d38c  (268 bytes)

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
ram:0008d38c  add -0x8,sp
ram:0008d38e  st.w lp,0x4[sp]
ram:0008d392  st.w r29,0x0[sp]
ram:0008d396  mov r6,r29
ram:0008d398  zxb r7
ram:0008d39a  zxb r9
ram:0008d39c  mov r7,r17
ram:0008d39e  cmp r0,r17
ram:0008d3a0  bne 0x0008d41c
ram:0008d3a2  mov r9,r16
ram:0008d3a4  cmp r0,r16
ram:0008d3a6  bnh 0x0008d488
ram:0008d3a8  mov r9,r15
ram:0008d3aa  cmp 0x6,r15
ram:0008d3ac  bh 0x0008d488
ram:0008d3ae  movea 0xc,r29,r13
ram:0008d3b2  addi -0x4,r13,r14
ram:0008d3b6  mov r9,r11
ram:0008d3b8  shl 0x2,r11
ram:0008d3ba  mov r11,r12
ram:0008d3bc  mov r12,r10
ram:0008d3be  add r14,r10
ram:0008d3c0  ld.w 0x0[r10],r17
ram:0008d3c4  cmp r0,r17
ram:0008d3c6  be 0x0008d488
ram:0008d3c8  st.b r9,0xa[r29]
ram:0008d3cc  movea 0xc,r29,r15
ram:0008d3d0  addi -0x4,r15,r16
ram:0008d3d4  mov r9,r13
ram:0008d3d6  shl 0x2,r13
ram:0008d3d8  mov r13,r14
ram:0008d3da  mov r14,r12
ram:0008d3dc  add r16,r12
ram:0008d3de  ld.w 0x0[r12],r11
ram:0008d3e2  ld.w 0x0[r11],r8
ram:0008d3e6  addi 0x18,r8,r8
ram:0008d3ea  movea 0xc,r29,r17
ram:0008d3ee  addi -0x4,r17,r10
ram:0008d3f2  mov r9,r15
ram:0008d3f4  shl 0x2,r15
ram:0008d3f6  mov r15,r16
ram:0008d3f8  mov r16,r14
ram:0008d3fa  add r10,r14
ram:0008d3fc  ld.w 0x0[r14],r13
ram:0008d400  ld.h 0x0[r8],r11
ram:0008d404  mov r11,r12
ram:0008d406  add r13,r12
ram:0008d408  mov r12,r6
ram:0008d40a  ld.w 0x4[r8],r10
ram:0008d40e  mov 0x8d416,lp
ram:0008d414  jmp [r10]
ram:0008d416  mov r10,r11
ram:0008d418  zxb r11
ram:0008d41a  br 0x0008d48a
ram:0008d41c  LAB_ram_0008d41c: mov r7,r17
ram:0008d41e  cmp r0,r17
ram:0008d420  bnh 0x0008d488
ram:0008d422  mov r7,r16
ram:0008d424  cmp 0x7,r16
ram:0008d426  bnc 0x0008d488
ram:0008d428  movea 0xc,r29,r14
ram:0008d42c  addi -0x4,r14,r15
ram:0008d430  mov r7,r12
ram:0008d432  shl 0x2,r12
ram:0008d434  mov r12,r13
ram:0008d436  mov r13,r11
ram:0008d438  add r15,r11
ram:0008d43a  ld.w 0x0[r11],r10
ram:0008d43e  cmp r0,r10
ram:0008d440  be 0x0008d488
ram:0008d442  movea 0xc,r29,r16
ram:0008d446  addi -0x4,r16,r17
ram:0008d44a  mov r7,r14
ram:0008d44c  shl 0x2,r14
ram:0008d44e  mov r14,r15
ram:0008d450  mov r15,r13
ram:0008d452  add r17,r13
ram:0008d454  ld.w 0x0[r13],r10
ram:0008d458  ld.w 0x110[r10],r10
ram:0008d45c  cmp r0,r10
ram:0008d45e  be 0x0008d488
ram:0008d460  ld.w 0x0[r10],r13
ram:0008d464  addi 0x18,r13,r13
ram:0008d468  ld.h 0x0[r13],r11
ram:0008d46c  mov r11,r12
ram:0008d46e  add r10,r12
ram:0008d470  mov r12,r6
ram:0008d472  mov r9,r10
ram:0008d474  mov r10,r7
ram:0008d476  ld.w 0x4[r13],r17
ram:0008d47a  mov 0x8d482,lp
ram:0008d480  jmp [r17]
ram:0008d482  mov r10,r11
ram:0008d484  zxb r11
ram:0008d486  br 0x0008d48a
ram:0008d488  LAB_ram_0008d488: mov 0x0,r11
ram:0008d48a  LAB_ram_0008d48a: mov r11,r10
ram:0008d48c  ld.w 0x4[sp],lp
ram:0008d490  ld.w 0x0[sp],r29
ram:0008d494  add 0x8,sp
ram:0008d496  jmp [lp]
*/
