// CWodTitleItem_AppendAscii @ ram:0008af5c  (118 bytes)

/* Appends ASCII */

void CWodTitleItem_AppendAscii(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 5);
  iVar4 = strlen(param_2);
  if (iVar4 + (uint)bVar2 < 0xff) {
    cVar3 = CWodTitleItem_AsciiToUtf16(param_1,(uint)bVar1 * 2 + param_1 + 0x10,param_2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + cVar3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008af5c  addi -0x14,sp,sp
ram:0008af60  st.w lp,0x10[sp]
ram:0008af64  st.w r26,0xc[sp]
ram:0008af68  st.w r27,0x8[sp]
ram:0008af6c  st.w r28,0x4[sp]
ram:0008af70  st.w r29,0x0[sp]
ram:0008af74  mov r6,r29
ram:0008af76  mov r7,r27
ram:0008af78  ld.bu 0x5[r29],r15
ram:0008af7c  mov r15,r16
ram:0008af7e  shl 0x1,r16
ram:0008af80  mov r16,r17
ram:0008af82  movea 0x10,r29,r14
ram:0008af86  mov r17,r28
ram:0008af88  add r14,r28
ram:0008af8a  ld.bu 0x5[r29],r26
ram:0008af8e  mov r27,r6
ram:0008af90  jarl 0x000b8f12,lp
ram:0008af94  add r26,r10
ram:0008af96  addi -0xff,r10,r0
ram:0008af9a  bc 0x0008afb8
ram:0008af9c  mov r29,r6
ram:0008af9e  mov r28,r7
ram:0008afa0  mov r27,r8
ram:0008afa2  jarl 0x0008b130,lp
ram:0008afa6  mov r10,r11
ram:0008afa8  ld.bu 0x5[r29],r10
ram:0008afac  add r11,r10
ram:0008afae  st.b r10,0x5[r29]
ram:0008afb2  mov 0x1,r13
ram:0008afb4  st.b r13,0x8[r29]
ram:0008afb8  LAB_ram_0008afb8: ld.w 0x10[sp],lp
ram:0008afbc  ld.w 0x0[sp],r29
ram:0008afc0  ld.w 0x4[sp],r28
ram:0008afc4  ld.w 0x8[sp],r27
ram:0008afc8  ld.w 0xc[sp],r26
ram:0008afcc  addi 0x14,sp,sp
ram:0008afd0  jmp [lp]
*/
