// FUN_ram_0008e2de @ ram:0008e2de  (312 bytes)

undefined1
FUN_ram_0008e2de(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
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
ram:0008e2de  addi -0x14,sp,sp
ram:0008e2e2  st.w lp,0x10[sp]
ram:0008e2e6  st.w r26,0xc[sp]
ram:0008e2ea  st.w r27,0x8[sp]
ram:0008e2ee  st.w r28,0x4[sp]
ram:0008e2f2  st.w r29,0x0[sp]
ram:0008e2f6  mov r6,r28
ram:0008e2f8  zxb r7
ram:0008e2fa  mov r9,r29
ram:0008e2fc  zxb r29
ram:0008e2fe  ld.w 0x14[sp],r27
ram:0008e302  ld.hu 0x18[sp],r26
ram:0008e306  mov r7,r17
ram:0008e308  cmp r0,r17
ram:0008e30a  bne 0x0008e386
ram:0008e30c  mov r29,r16
ram:0008e30e  cmp r0,r16
ram:0008e310  bnh 0x0008e3f8
ram:0008e312  mov r29,r15
ram:0008e314  cmp 0x6,r15
ram:0008e316  bh 0x0008e3f8
ram:0008e318  movea 0xc,r28,r13
ram:0008e31c  addi -0x4,r13,r14
ram:0008e320  mov r29,r11
ram:0008e322  shl 0x2,r11
ram:0008e324  mov r11,r12
ram:0008e326  mov r12,r10
ram:0008e328  add r14,r10
ram:0008e32a  ld.w 0x0[r10],r17
ram:0008e32e  cmp r0,r17
ram:0008e330  be 0x0008e3f8
ram:0008e332  st.b r29,0xa[r28]
ram:0008e336  movea 0xc,r28,r15
ram:0008e33a  addi -0x4,r15,r16
ram:0008e33e  mov r29,r13
ram:0008e340  shl 0x2,r13
ram:0008e342  mov r13,r14
ram:0008e344  mov r14,r12
ram:0008e346  add r16,r12
ram:0008e348  ld.w 0x0[r12],r11
ram:0008e34c  ld.w 0x0[r11],r9
ram:0008e350  addi 0x18,r9,r9
ram:0008e354  movea 0xc,r28,r17
ram:0008e358  addi -0x4,r17,r10
ram:0008e35c  mov r29,r15
ram:0008e35e  shl 0x2,r15
ram:0008e360  mov r15,r16
ram:0008e362  mov r16,r14
ram:0008e364  add r10,r14
ram:0008e366  ld.w 0x0[r14],r13
ram:0008e36a  ld.h 0x0[r9],r11
ram:0008e36e  mov r11,r12
ram:0008e370  add r13,r12
ram:0008e372  mov r12,r6
ram:0008e374  ld.w 0x4[r9],r10
ram:0008e378  mov 0x8e380,lp
ram:0008e37e  jmp [r10]
ram:0008e380  mov r10,r11
ram:0008e382  zxb r11
ram:0008e384  br 0x0008e3fa
ram:0008e386  LAB_ram_0008e386: mov r7,r17
ram:0008e388  cmp r0,r17
ram:0008e38a  bnh 0x0008e3f8
ram:0008e38c  mov r7,r16
ram:0008e38e  cmp 0x7,r16
ram:0008e390  bnc 0x0008e3f8
ram:0008e392  movea 0xc,r28,r14
ram:0008e396  addi -0x4,r14,r15
ram:0008e39a  mov r7,r12
ram:0008e39c  shl 0x2,r12
ram:0008e39e  mov r12,r13
ram:0008e3a0  mov r13,r11
ram:0008e3a2  add r15,r11
ram:0008e3a4  ld.w 0x0[r11],r10
ram:0008e3a8  cmp r0,r10
ram:0008e3aa  be 0x0008e3f8
ram:0008e3ac  movea 0xc,r28,r16
ram:0008e3b0  addi -0x4,r16,r17
ram:0008e3b4  mov r7,r14
ram:0008e3b6  shl 0x2,r14
ram:0008e3b8  mov r14,r15
ram:0008e3ba  mov r15,r13
ram:0008e3bc  add r17,r13
ram:0008e3be  ld.w 0x0[r13],r10
ram:0008e3c2  ld.w 0x110[r10],r10
ram:0008e3c6  cmp r0,r10
ram:0008e3c8  be 0x0008e3f8
ram:0008e3ca  ld.w 0x0[r10],r13
ram:0008e3ce  addi 0x20,r13,r13
ram:0008e3d2  ld.h 0x0[r13],r11
ram:0008e3d6  mov r11,r12
ram:0008e3d8  add r10,r12
ram:0008e3da  mov r12,r6
ram:0008e3dc  mov r29,r10
ram:0008e3de  mov r10,r7
ram:0008e3e0  mov r27,r8
ram:0008e3e2  mov r26,r17
ram:0008e3e4  mov r17,r9
ram:0008e3e6  ld.w 0x4[r13],r16
ram:0008e3ea  mov 0x8e3f2,lp
ram:0008e3f0  jmp [r16]
ram:0008e3f2  mov r10,r11
ram:0008e3f4  zxb r11
ram:0008e3f6  br 0x0008e3fa
ram:0008e3f8  LAB_ram_0008e3f8: mov 0x0,r11
ram:0008e3fa  LAB_ram_0008e3fa: mov r11,r10
ram:0008e3fc  ld.w 0x10[sp],lp
ram:0008e400  ld.w 0x0[sp],r29
ram:0008e404  ld.w 0x4[sp],r28
ram:0008e408  ld.w 0x8[sp],r27
ram:0008e40c  ld.w 0xc[sp],r26
ram:0008e410  addi 0x14,sp,sp
ram:0008e414  jmp [lp]
*/
