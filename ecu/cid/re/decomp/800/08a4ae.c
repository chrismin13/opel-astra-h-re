// CWodTitleItem_AppendAscii @ ram:0008a4ae  (118 bytes)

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
ram:0008a4ae  addi -0x14,sp,sp
ram:0008a4b2  st.w lp,0x10[sp]
ram:0008a4b6  st.w r26,0xc[sp]
ram:0008a4ba  st.w r27,0x8[sp]
ram:0008a4be  st.w r28,0x4[sp]
ram:0008a4c2  st.w r29,0x0[sp]
ram:0008a4c6  mov r6,r29
ram:0008a4c8  mov r7,r27
ram:0008a4ca  ld.bu 0x5[r29],r15
ram:0008a4ce  mov r15,r16
ram:0008a4d0  shl 0x1,r16
ram:0008a4d2  mov r16,r17
ram:0008a4d4  movea 0x10,r29,r14
ram:0008a4d8  mov r17,r28
ram:0008a4da  add r14,r28
ram:0008a4dc  ld.bu 0x5[r29],r26
ram:0008a4e0  mov r27,r6
ram:0008a4e2  jarl 0x000b8062,lp
ram:0008a4e6  add r26,r10
ram:0008a4e8  addi -0xff,r10,r0
ram:0008a4ec  bc 0x0008a50a
ram:0008a4ee  mov r29,r6
ram:0008a4f0  mov r28,r7
ram:0008a4f2  mov r27,r8
ram:0008a4f4  jarl 0x0008a682,lp
ram:0008a4f8  mov r10,r11
ram:0008a4fa  ld.bu 0x5[r29],r10
ram:0008a4fe  add r11,r10
ram:0008a500  st.b r10,0x5[r29]
ram:0008a504  mov 0x1,r13
ram:0008a506  st.b r13,0x8[r29]
ram:0008a50a  LAB_ram_0008a50a: ld.w 0x10[sp],lp
ram:0008a50e  ld.w 0x0[sp],r29
ram:0008a512  ld.w 0x4[sp],r28
ram:0008a516  ld.w 0x8[sp],r27
ram:0008a51a  ld.w 0xc[sp],r26
ram:0008a51e  addi 0x14,sp,sp
ram:0008a522  jmp [lp]
*/
