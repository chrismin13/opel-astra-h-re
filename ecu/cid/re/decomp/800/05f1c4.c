// CMenuItem_InsertChildBefore @ ram:0005f1c4  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CMenuItem_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 100) < 0xd) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 100), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        Mem_Move_o(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005f1c4  addi -0x1c,sp,sp
ram:0005f1c8  st.w lp,0x18[sp]
ram:0005f1cc  st.w r24,0x14[sp]
ram:0005f1d0  st.w r25,0x10[sp]
ram:0005f1d4  st.w r26,0xc[sp]
ram:0005f1d8  st.w r27,0x8[sp]
ram:0005f1dc  st.w r28,0x4[sp]
ram:0005f1e0  st.w r29,0x0[sp]
ram:0005f1e4  mov r6,r29
ram:0005f1e6  ld.hu 0x64[r29],r17
ram:0005f1ea  mov r8,r24
ram:0005f1ec  mov r7,r25
ram:0005f1ee  cmp 0xd,r17
ram:0005f1f0  bnc 0x0005f24a
ram:0005f1f2  mov 0x0,r26
ram:0005f1f4  mov 0x0,r28
ram:0005f1f6  br 0x0005f22a
ram:0005f1f8  LAB_ram_0005f1f8: mov r28,r27
ram:0005f1fa  shl 0x2,r27
ram:0005f1fc  mov r27,r15
ram:0005f1fe  add r29,r15
ram:0005f200  ld.w 0x30[r15],r13
ram:0005f204  cmp r13,r24
ram:0005f206  bne 0x0005f226
ram:0005f208  mov 0x1,r26
ram:0005f20a  movea 0x30,r29,r7
ram:0005f20e  add r27,r7
ram:0005f210  addi 0x4,r7,r6
ram:0005f214  sub r28,r16
ram:0005f216  addi -0x1,r16,r8
ram:0005f21a  shl 0x2,r8
ram:0005f21c  jarl 0x0005f0ae,lp
ram:0005f220  add r29,r27
ram:0005f222  st.w r25,0x30[r27]
ram:0005f226  LAB_ram_0005f226: add 0x1,r28
ram:0005f228  sxh r28
ram:0005f22a  LAB_ram_0005f22a: ld.hu 0x64[r29],r17
ram:0005f22e  mov r17,r16
ram:0005f230  cmp r16,r28
ram:0005f232  blt 0x0005f1f8
ram:0005f234  cmp r0,r26
ram:0005f236  bne 0x0005f240
ram:0005f238  shl 0x2,r17
ram:0005f23a  add r29,r17
ram:0005f23c  st.w r25,0x30[r17]
ram:0005f240  LAB_ram_0005f240: ld.hu 0x64[r29],r13
ram:0005f244  add 0x1,r13
ram:0005f246  st.h r13,0x64[r29]
ram:0005f24a  LAB_ram_0005f24a: ld.w 0x14[sp],r24
ram:0005f24e  ld.w 0x10[sp],r25
ram:0005f252  ld.w 0xc[sp],r26
ram:0005f256  ld.w 0x8[sp],r27
ram:0005f25a  ld.w 0x4[sp],r28
ram:0005f25e  ld.w 0x0[sp],r29
ram:0005f262  ld.w 0x18[sp],lp
ram:0005f266  addi 0x1c,sp,sp
ram:0005f26a  jmp [lp]
*/
