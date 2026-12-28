// CWodTitleItem_AppendUtf16Z @ ram:0008a524  (86 bytes)

/* Appends UTF-16 */

void CWodTitleItem_AppendUtf16Z(int param_1,short *param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; (*param_2 != 0 && (uVar1 < 0xff)); uVar1 = uVar1 + 1 & 0xff) {
    *(short *)((uVar1 + *(byte *)(param_1 + 5)) * 2 + param_1 + 0x10) = *param_2;
    param_2 = param_2 + 1;
  }
  *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + (char)uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008a524  mov 0x0,r9
ram:0008a526  br 0x0008a552
ram:0008a528  LAB_ram_0008a528: ld.bu 0x5[r6],r17
ram:0008a52c  mov r9,r16
ram:0008a52e  mov r16,r15
ram:0008a530  add r17,r15
ram:0008a532  mov r15,r13
ram:0008a534  shl 0x1,r13
ram:0008a536  mov r13,r14
ram:0008a538  movea 0x10,r6,r11
ram:0008a53c  mov r14,r12
ram:0008a53e  add r11,r12
ram:0008a540  add 0x2,r7
ram:0008a542  addi -0x2,r7,r10
ram:0008a546  ld.hu 0x0[r10],r17
ram:0008a54a  st.h r17,0x0[r12]
ram:0008a54e  add 0x1,r9
ram:0008a550  zxb r9
ram:0008a552  LAB_ram_0008a552: ld.hu 0x0[r7],r16
ram:0008a556  cmp r0,r16
ram:0008a558  bne 0x0008a55c
ram:0008a55a  br 0x0008a564
ram:0008a55c  LAB_ram_0008a55c: mov r9,r15
ram:0008a55e  addi -0xff,r15,r0
ram:0008a562  bnc 0x0008a528
ram:0008a564  LAB_ram_0008a564: mov r9,r14
ram:0008a566  mov r14,r13
ram:0008a568  ld.bu 0x5[r6],r12
ram:0008a56c  add r13,r12
ram:0008a56e  st.b r12,0x5[r6]
ram:0008a572  mov 0x1,r11
ram:0008a574  st.b r11,0x8[r6]
ram:0008a578  jmp [lp]
*/
