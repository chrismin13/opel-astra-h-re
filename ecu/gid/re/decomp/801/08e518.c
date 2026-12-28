// FUN_ram_0008e518 @ ram:0008e518  (356 bytes)

short FUN_ram_0008e518(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      FUN_ram_00038b90(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      goto LAB_ram_0008e660;
    }
  }
  else {
    if (param_2 < 3) {
      if (*(char *)(param_1 + 8) != '\0') {
        *param_4 = *(undefined1 *)(param_1 + 4);
        param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
        param_4[2] = (char)*(undefined2 *)(param_1 + 6);
        param_4[3] = *(undefined1 *)(param_1 + 5);
        FUN_ram_00038b90(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
        sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      }
      goto LAB_ram_0008e660;
    }
    if ((param_2 != 3) && (3 < param_2 - 10)) goto LAB_ram_0008e660;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    sVar1 = (**(code **)(**(int **)(param_1 + 0x110) + 0x14))
                      ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x10) +
                       *(int *)(param_1 + 0x110),param_2,0,param_4);
  }
LAB_ram_0008e660:
  *(undefined1 *)(param_1 + 8) = 0;
  return sVar1;
}


/* ---- disassembly ----
ram:0008e518  add -0xc,sp
ram:0008e51a  st.w lp,0x8[sp]
ram:0008e51e  st.w r28,0x4[sp]
ram:0008e522  st.w r29,0x0[sp]
ram:0008e526  mov r6,r29
ram:0008e528  mov r7,r17
ram:0008e52a  mov r9,r28
ram:0008e52c  mov 0x0,r11
ram:0008e52e  mov r17,r10
ram:0008e530  cmp 0x2,r10
ram:0008e532  bnc 0x0008e53a
ram:0008e534  cmp 0x1,r10
ram:0008e536  bnc 0x0008e62a
ram:0008e538  br 0x0008e54a
ram:0008e53a  LAB_ram_0008e53a: cmp 0x3,r10
ram:0008e53c  bc 0x0008e5b6
ram:0008e53e  be 0x0008e62a
ram:0008e540  add -0xa,r10
ram:0008e542  cmp 0x3,r10
ram:0008e544  bnh 0x0008e62a
ram:0008e546  jr 0x0008e660
ram:0008e54a  LAB_ram_0008e54a: ld.bu 0x4[r29],r17
ram:0008e54e  st.b r17,0x0[r28]
ram:0008e552  addi 0x1,r28,r16
ram:0008e556  ld.hu 0x6[r29],r15
ram:0008e55a  mov r15,r14
ram:0008e55c  sar 0x8,r14
ram:0008e55e  andi 0xff,r14,r13
ram:0008e562  mov r13,r12
ram:0008e564  zxb r12
ram:0008e566  st.b r12,0x0[r16]
ram:0008e56a  addi 0x2,r28,r11
ram:0008e56e  ld.hu 0x6[r29],r10
ram:0008e572  andi 0xff,r10,r17
ram:0008e576  mov r17,r16
ram:0008e578  zxb r16
ram:0008e57a  st.b r16,0x0[r11]
ram:0008e57e  addi 0x3,r28,r15
ram:0008e582  ld.bu 0x5[r29],r14
ram:0008e586  st.b r14,0x0[r15]
ram:0008e58a  addi 0x4,r28,r13
ram:0008e58e  mov r13,r6
ram:0008e590  movea 0xc,r29,r7
ram:0008e594  ld.bu 0x5[r29],r12
ram:0008e598  mov r12,r11
ram:0008e59a  mov r11,r8
ram:0008e59c  jarl 0x00038b90,lp
ram:0008e5a0  ld.bu 0x5[r29],r16
ram:0008e5a4  mov r16,r17
ram:0008e5a6  shl 0x1,r17
ram:0008e5a8  mov r17,r10
ram:0008e5aa  addi 0x4,r10,r15
ram:0008e5ae  mov r15,r14
ram:0008e5b0  zxh r14
ram:0008e5b2  mov r14,r11
ram:0008e5b4  br 0x0008e660
ram:0008e5b6  LAB_ram_0008e5b6: ld.bu 0x8[r29],r13
ram:0008e5ba  cmp r0,r13
ram:0008e5bc  be 0x0008e660
ram:0008e5be  ld.bu 0x4[r29],r12
ram:0008e5c2  st.b r12,0x0[r28]
ram:0008e5c6  addi 0x1,r28,r11
ram:0008e5ca  ld.hu 0x6[r29],r10
ram:0008e5ce  mov r10,r17
ram:0008e5d0  sar 0x8,r17
ram:0008e5d2  andi 0xff,r17,r16
ram:0008e5d6  mov r16,r15
ram:0008e5d8  zxb r15
ram:0008e5da  st.b r15,0x0[r11]
ram:0008e5de  addi 0x2,r28,r14
ram:0008e5e2  ld.hu 0x6[r29],r13
ram:0008e5e6  andi 0xff,r13,r12
ram:0008e5ea  mov r12,r11
ram:0008e5ec  zxb r11
ram:0008e5ee  st.b r11,0x0[r14]
ram:0008e5f2  addi 0x3,r28,r10
ram:0008e5f6  ld.bu 0x5[r29],r17
ram:0008e5fa  st.b r17,0x0[r10]
ram:0008e5fe  addi 0x4,r28,r16
ram:0008e602  mov r16,r6
ram:0008e604  movea 0xc,r29,r7
ram:0008e608  ld.bu 0x5[r29],r15
ram:0008e60c  mov r15,r14
ram:0008e60e  mov r14,r8
ram:0008e610  jarl 0x00038b90,lp
ram:0008e614  ld.bu 0x5[r29],r11
ram:0008e618  mov r11,r12
ram:0008e61a  shl 0x1,r12
ram:0008e61c  mov r12,r13
ram:0008e61e  addi 0x4,r13,r10
ram:0008e622  mov r10,r17
ram:0008e624  zxh r17
ram:0008e626  mov r17,r11
ram:0008e628  br 0x0008e660
ram:0008e62a  LAB_ram_0008e62a: ld.w 0x110[r29],r16
ram:0008e62e  cmp r0,r16
ram:0008e630  be 0x0008e660
ram:0008e632  ld.w 0x110[r29],r15
ram:0008e636  ld.w 0x0[r15],r10
ram:0008e63a  addi 0x10,r10,r10
ram:0008e63e  ld.h 0x0[r10],r13
ram:0008e642  ld.w 0x110[r29],r12
ram:0008e646  mov r13,r14
ram:0008e648  add r12,r14
ram:0008e64a  mov r14,r6
ram:0008e64c  mov r17,r7
ram:0008e64e  mov r28,r9
ram:0008e650  mov 0x0,r8
ram:0008e652  ld.w 0x4[r10],r11
ram:0008e656  mov 0x8e65e,lp
ram:0008e65c  jmp [r11]
ram:0008e65e  mov r10,r11
ram:0008e660  LAB_ram_0008e660: st.b r0,0x8[r29]
ram:0008e664  mov r11,r10
ram:0008e666  mov r10,r11
ram:0008e668  zxh r11
ram:0008e66a  mov r11,r10
ram:0008e66c  ld.w 0x8[sp],lp
ram:0008e670  ld.w 0x0[sp],r29
ram:0008e674  ld.w 0x4[sp],r28
ram:0008e678  add 0xc,sp
ram:0008e67a  jmp [lp]
*/
