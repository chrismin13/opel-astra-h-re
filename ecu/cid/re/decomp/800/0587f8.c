// CPopupCtrlPanel_InsertChildBefore @ ram:000587f8  (170 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CPopupCtrlPanel_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0xf8) < 0x32) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0xf8), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        Mem_Move_i(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000587f8  addi -0x1c,sp,sp
ram:000587fc  st.w lp,0x18[sp]
ram:00058800  st.w r24,0x14[sp]
ram:00058804  st.w r25,0x10[sp]
ram:00058808  st.w r26,0xc[sp]
ram:0005880c  st.w r27,0x8[sp]
ram:00058810  st.w r28,0x4[sp]
ram:00058814  st.w r29,0x0[sp]
ram:00058818  mov r6,r29
ram:0005881a  ld.hu 0xf8[r29],r17
ram:0005881e  mov r8,r24
ram:00058820  mov r7,r25
ram:00058822  addi -0x32,r17,r0
ram:00058826  bc 0x00058880
ram:00058828  mov 0x0,r26
ram:0005882a  mov 0x0,r28
ram:0005882c  br 0x00058860
ram:0005882e  LAB_ram_0005882e: mov r28,r27
ram:00058830  shl 0x2,r27
ram:00058832  mov r27,r15
ram:00058834  add r29,r15
ram:00058836  ld.w 0x30[r15],r13
ram:0005883a  cmp r13,r24
ram:0005883c  bne 0x0005885c
ram:0005883e  mov 0x1,r26
ram:00058840  movea 0x30,r29,r7
ram:00058844  add r27,r7
ram:00058846  addi 0x4,r7,r6
ram:0005884a  sub r28,r16
ram:0005884c  addi -0x1,r16,r8
ram:00058850  shl 0x2,r8
ram:00058852  jarl 0x000586e2,lp
ram:00058856  add r29,r27
ram:00058858  st.w r25,0x30[r27]
ram:0005885c  LAB_ram_0005885c: add 0x1,r28
ram:0005885e  sxh r28
ram:00058860  LAB_ram_00058860: ld.hu 0xf8[r29],r17
ram:00058864  mov r17,r16
ram:00058866  cmp r16,r28
ram:00058868  blt 0x0005882e
ram:0005886a  cmp r0,r26
ram:0005886c  bne 0x00058876
ram:0005886e  shl 0x2,r17
ram:00058870  add r29,r17
ram:00058872  st.w r25,0x30[r17]
ram:00058876  LAB_ram_00058876: ld.hu 0xf8[r29],r13
ram:0005887a  add 0x1,r13
ram:0005887c  st.h r13,0xf8[r29]
ram:00058880  LAB_ram_00058880: ld.w 0x14[sp],r24
ram:00058884  ld.w 0x10[sp],r25
ram:00058888  ld.w 0xc[sp],r26
ram:0005888c  ld.w 0x8[sp],r27
ram:00058890  ld.w 0x4[sp],r28
ram:00058894  ld.w 0x0[sp],r29
ram:00058898  ld.w 0x18[sp],lp
ram:0005889c  addi 0x1c,sp,sp
ram:000588a0  jmp [lp]
*/
