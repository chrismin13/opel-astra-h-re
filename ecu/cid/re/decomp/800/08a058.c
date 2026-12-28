// CWodTextItem_AppendAscii @ ram:0008a058  (118 bytes)

/* Appends ASCII */

void CWodTextItem_AppendAscii(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 5);
  iVar4 = strlen(param_2);
  if (iVar4 + (uint)bVar2 < 0x80) {
    cVar3 = CWodTextItem_AsciiToUtf16(param_1,(uint)bVar1 * 2 + param_1 + 0xc,param_2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + cVar3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008a058  addi -0x14,sp,sp
ram:0008a05c  st.w lp,0x10[sp]
ram:0008a060  st.w r26,0xc[sp]
ram:0008a064  st.w r27,0x8[sp]
ram:0008a068  st.w r28,0x4[sp]
ram:0008a06c  st.w r29,0x0[sp]
ram:0008a070  mov r6,r29
ram:0008a072  mov r7,r27
ram:0008a074  ld.bu 0x5[r29],r15
ram:0008a078  mov r15,r16
ram:0008a07a  shl 0x1,r16
ram:0008a07c  mov r16,r17
ram:0008a07e  movea 0xc,r29,r14
ram:0008a082  mov r17,r28
ram:0008a084  add r14,r28
ram:0008a086  ld.bu 0x5[r29],r26
ram:0008a08a  mov r27,r6
ram:0008a08c  jarl 0x000b8062,lp
ram:0008a090  add r26,r10
ram:0008a092  addi -0x80,r10,r0
ram:0008a096  bc 0x0008a0b4
ram:0008a098  mov r29,r6
ram:0008a09a  mov r28,r7
ram:0008a09c  mov r27,r8
ram:0008a09e  jarl 0x00089fba,lp
ram:0008a0a2  mov r10,r11
ram:0008a0a4  ld.bu 0x5[r29],r10
ram:0008a0a8  add r11,r10
ram:0008a0aa  st.b r10,0x5[r29]
ram:0008a0ae  mov 0x1,r13
ram:0008a0b0  st.b r13,0x8[r29]
ram:0008a0b4  LAB_ram_0008a0b4: ld.w 0x10[sp],lp
ram:0008a0b8  ld.w 0x0[sp],r29
ram:0008a0bc  ld.w 0x4[sp],r28
ram:0008a0c0  ld.w 0x8[sp],r27
ram:0008a0c4  ld.w 0xc[sp],r26
ram:0008a0c8  addi 0x14,sp,sp
ram:0008a0cc  jmp [lp]
*/
