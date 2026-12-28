// CWodTextItem_AppendUtf16Checked @ ram:0008a12a  (130 bytes)

/* Appends with room check, never called */

void CWodTextItem_AppendUtf16Checked(int param_1,undefined4 param_2,byte param_3)

{
  if ((uint)param_3 + (uint)*(byte *)(param_1 + 5) < 0x80) {
    memcpy((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined2 *)((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008a12a  add -0xc,sp
ram:0008a12c  st.w lp,0x8[sp]
ram:0008a130  st.w r28,0x4[sp]
ram:0008a134  st.w r29,0x0[sp]
ram:0008a138  mov r6,r29
ram:0008a13a  mov r7,r9
ram:0008a13c  mov r8,r28
ram:0008a13e  zxb r28
ram:0008a140  ld.bu 0x5[r29],r17
ram:0008a144  mov r28,r16
ram:0008a146  mov r16,r15
ram:0008a148  add r17,r15
ram:0008a14a  addi -0x80,r15,r0
ram:0008a14e  bge 0x0008a19c
ram:0008a150  ld.bu 0x5[r29],r12
ram:0008a154  mov r12,r13
ram:0008a156  shl 0x1,r13
ram:0008a158  mov r13,r14
ram:0008a15a  movea 0xc,r29,r10
ram:0008a15e  mov r14,r11
ram:0008a160  add r10,r11
ram:0008a162  mov r11,r6
ram:0008a164  mov r9,r7
ram:0008a166  mov r28,r16
ram:0008a168  shl 0x1,r16
ram:0008a16a  mov r16,r17
ram:0008a16c  mov r17,r8
ram:0008a16e  jarl 0x000a9e48,lp
ram:0008a172  mov r28,r15
ram:0008a174  mov r15,r14
ram:0008a176  ld.bu 0x5[r29],r13
ram:0008a17a  add r14,r13
ram:0008a17c  st.b r13,0x5[r29]
ram:0008a180  ld.bu 0x5[r29],r10
ram:0008a184  mov r10,r11
ram:0008a186  shl 0x1,r11
ram:0008a188  mov r11,r12
ram:0008a18a  movea 0xc,r29,r16
ram:0008a18e  mov r12,r17
ram:0008a190  add r16,r17
ram:0008a192  st.h r0,0x0[r17]
ram:0008a196  mov 0x1,r15
ram:0008a198  st.b r15,0x8[r29]
ram:0008a19c  LAB_ram_0008a19c: ld.w 0x8[sp],lp
ram:0008a1a0  ld.w 0x0[sp],r29
ram:0008a1a4  ld.w 0x4[sp],r28
ram:0008a1a8  add 0xc,sp
ram:0008a1aa  jmp [lp]
*/
