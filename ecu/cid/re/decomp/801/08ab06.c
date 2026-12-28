// CWodTextItem_AppendAscii @ ram:0008ab06  (118 bytes)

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
ram:0008ab06  addi -0x14,sp,sp
ram:0008ab0a  st.w lp,0x10[sp]
ram:0008ab0e  st.w r26,0xc[sp]
ram:0008ab12  st.w r27,0x8[sp]
ram:0008ab16  st.w r28,0x4[sp]
ram:0008ab1a  st.w r29,0x0[sp]
ram:0008ab1e  mov r6,r29
ram:0008ab20  mov r7,r27
ram:0008ab22  ld.bu 0x5[r29],r15
ram:0008ab26  mov r15,r16
ram:0008ab28  shl 0x1,r16
ram:0008ab2a  mov r16,r17
ram:0008ab2c  movea 0xc,r29,r14
ram:0008ab30  mov r17,r28
ram:0008ab32  add r14,r28
ram:0008ab34  ld.bu 0x5[r29],r26
ram:0008ab38  mov r27,r6
ram:0008ab3a  jarl 0x000b8f12,lp
ram:0008ab3e  add r26,r10
ram:0008ab40  addi -0x80,r10,r0
ram:0008ab44  bc 0x0008ab62
ram:0008ab46  mov r29,r6
ram:0008ab48  mov r28,r7
ram:0008ab4a  mov r27,r8
ram:0008ab4c  jarl 0x0008aa68,lp
ram:0008ab50  mov r10,r11
ram:0008ab52  ld.bu 0x5[r29],r10
ram:0008ab56  add r11,r10
ram:0008ab58  st.b r10,0x5[r29]
ram:0008ab5c  mov 0x1,r13
ram:0008ab5e  st.b r13,0x8[r29]
ram:0008ab62  LAB_ram_0008ab62: ld.w 0x10[sp],lp
ram:0008ab66  ld.w 0x0[sp],r29
ram:0008ab6a  ld.w 0x4[sp],r28
ram:0008ab6e  ld.w 0x8[sp],r27
ram:0008ab72  ld.w 0xc[sp],r26
ram:0008ab76  addi 0x14,sp,sp
ram:0008ab7a  jmp [lp]
*/
