// FUN_ram_0008e4f6 @ ram:0008e4f6  (170 bytes)

undefined4
FUN_ram_0008e4f6(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 6) <= uVar3) {
      return 0;
    }
    piVar2 = *(int **)(*(int *)(uVar3 * 4 + param_1 + 0xc) + 0x110);
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x34))
                          ((int)*(short *)(*piVar2 + 0x30) + (int)piVar2,param_3,param_4,param_5),
       iVar1 != 0)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008e4f6  addi -0x18,sp,sp
ram:0008e4fa  st.w lp,0x14[sp]
ram:0008e4fe  st.w r25,0x10[sp]
ram:0008e502  st.w r26,0xc[sp]
ram:0008e506  st.w r27,0x8[sp]
ram:0008e50a  st.w r28,0x4[sp]
ram:0008e50e  st.w r29,0x0[sp]
ram:0008e512  mov r6,r27
ram:0008e514  mov r8,r28
ram:0008e516  zxb r28
ram:0008e518  mov r9,r26
ram:0008e51a  ld.hu 0x18[sp],r25
ram:0008e51e  mov 0x0,r29
ram:0008e520  br 0x0008e574
ram:0008e522  LAB_ram_0008e522: mov r29,r16
ram:0008e524  shl 0x2,r16
ram:0008e526  mov r16,r17
ram:0008e528  movea 0xc,r27,r14
ram:0008e52c  mov r17,r15
ram:0008e52e  add r14,r15
ram:0008e530  ld.w 0x0[r15],r11
ram:0008e534  ld.w 0x110[r11],r11
ram:0008e538  cmp r0,r11
ram:0008e53a  be 0x0008e570
ram:0008e53c  ld.w 0x0[r11],r14
ram:0008e540  addi 0x30,r14,r14
ram:0008e544  ld.h 0x0[r14],r12
ram:0008e548  mov r12,r13
ram:0008e54a  add r11,r13
ram:0008e54c  mov r13,r6
ram:0008e54e  mov r28,r11
ram:0008e550  mov r11,r10
ram:0008e552  mov r10,r7
ram:0008e554  mov r26,r8
ram:0008e556  mov r25,r17
ram:0008e558  mov r17,r9
ram:0008e55a  ld.w 0x4[r14],r16
ram:0008e55e  mov 0x8e566,lp
ram:0008e564  jmp [r16]
ram:0008e566  mov r10,r11
ram:0008e568  cmp r0,r11
ram:0008e56a  be 0x0008e570
ram:0008e56c  mov 0x1,r11
ram:0008e56e  br 0x0008e580
ram:0008e570  LAB_ram_0008e570: add 0x1,r29
ram:0008e572  zxb r29
ram:0008e574  LAB_ram_0008e574: mov r29,r15
ram:0008e576  ld.bu 0x6[r27],r14
ram:0008e57a  cmp r14,r15
ram:0008e57c  bc 0x0008e522
ram:0008e57e  mov 0x0,r11
ram:0008e580  LAB_ram_0008e580: mov r11,r10
ram:0008e582  ld.w 0x14[sp],lp
ram:0008e586  ld.w 0x0[sp],r29
ram:0008e58a  ld.w 0x4[sp],r28
ram:0008e58e  ld.w 0x8[sp],r27
ram:0008e592  ld.w 0xc[sp],r26
ram:0008e596  ld.w 0x10[sp],r25
ram:0008e59a  addi 0x18,sp,sp
ram:0008e59e  jmp [lp]
*/
