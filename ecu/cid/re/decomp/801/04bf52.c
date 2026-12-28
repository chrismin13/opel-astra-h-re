// CCtrlPanel_CursorBack @ ram:0004bf52  (226 bytes)

/* n selectable controls backwards; at the start stays on the last one reached */

void CCtrlPanel_CursorBack(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((short)(ushort)*(byte *)(param_1 + 0x17d) <= *(short *)(param_1 + 0x17e)) ||
     (*(short *)(param_1 + 0x17e) < 0)) {
    *(ushort *)(param_1 + 0x17e) = *(byte *)(param_1 + 0x17d) - 1;
  }
  iVar3 = (int)*(short *)(param_1 + 0x17e);
  iVar2 = -1;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  do {
    iVar1 = CCtrl_IsSelectable(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
    if ((iVar1 == 0) || (param_2 == '\0')) {
      iVar1 = CCtrl_IsSelectable(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x17e) = (short)iVar3;
        return;
      }
    }
    else {
      param_2 = param_2 + -1;
      iVar2 = iVar3;
    }
    iVar3 = (int)(short)((short)iVar3 + -1);
  } while (-1 < iVar3);
  if (iVar2 < 0) {
    for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0x17d);
        iVar3 = (int)(short)((short)iVar3 + 1)) {
      iVar1 = CCtrl_IsSelectable(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x17e) = (short)iVar3;
        return;
      }
    }
  }
  *(short *)(param_1 + 0x17e) = (short)iVar2;
  return;
}


/* ---- disassembly ----
ram:0004bf52  addi -0x1c,sp,sp
ram:0004bf56  st.w lp,0x18[sp]
ram:0004bf5a  st.w r24,0x14[sp]
ram:0004bf5e  st.w r25,0x10[sp]
ram:0004bf62  st.w r26,0xc[sp]
ram:0004bf66  st.w r27,0x8[sp]
ram:0004bf6a  st.w r28,0x4[sp]
ram:0004bf6e  st.w r29,0x0[sp]
ram:0004bf72  mov r6,r29
ram:0004bf74  ld.h 0x17e[r29],r16
ram:0004bf78  ld.bu 0x17d[r29],r10
ram:0004bf7c  mov r7,r27
ram:0004bf7e  zxb r27
ram:0004bf80  cmp r10,r16
ram:0004bf82  bge 0x0004bf88
ram:0004bf84  cmp r0,r16
ram:0004bf86  bge 0x0004bf90
ram:0004bf88  LAB_ram_0004bf88: addi -0x1,r10,r15
ram:0004bf8c  st.h r15,0x17e[r29]
ram:0004bf90  LAB_ram_0004bf90: ld.h 0x17e[r29],r28
ram:0004bf94  mov 0x0,r24
ram:0004bf96  mov -0x1,r25
ram:0004bf98  cmp r0,r28
ram:0004bf9a  bge 0x0004bf9e
ram:0004bf9c  mov 0x0,r28
ram:0004bf9e  LAB_ram_0004bf9e: mov r28,r26
ram:0004bfa0  shl 0x2,r26
ram:0004bfa2  mov r26,r12
ram:0004bfa4  add r29,r12
ram:0004bfa6  ld.w 0xfc[r12],r6
ram:0004bfaa  jarl 0x0004a938,lp
ram:0004bfae  cmp r0,r10
ram:0004bfb0  be 0x0004bfbe
ram:0004bfb2  cmp r0,r27
ram:0004bfb4  be 0x0004bfbe
ram:0004bfb6  add -0x1,r27
ram:0004bfb8  zxb r27
ram:0004bfba  mov r28,r25
ram:0004bfbc  br 0x0004bfd2
ram:0004bfbe  LAB_ram_0004bfbe: add r29,r26
ram:0004bfc0  ld.w 0xfc[r26],r6
ram:0004bfc4  jarl 0x0004a938,lp
ram:0004bfc8  cmp r0,r10
ram:0004bfca  be 0x0004bfd2
ram:0004bfcc  st.h r28,0x17e[r29]
ram:0004bfd0  br 0x0004c012
ram:0004bfd2  LAB_ram_0004bfd2: add -0x1,r28
ram:0004bfd4  sxh r28
ram:0004bfd6  cmp r0,r28
ram:0004bfd8  bge 0x0004bf9e
ram:0004bfda  cmp r0,r24
ram:0004bfdc  bne 0x0004c012
ram:0004bfde  cmp r0,r25
ram:0004bfe0  bge 0x0004c00e
ram:0004bfe2  mov 0x0,r28
ram:0004bfe4  br 0x0004c002
ram:0004bfe6  LAB_ram_0004bfe6: mov r28,r12
ram:0004bfe8  shl 0x2,r12
ram:0004bfea  add r29,r12
ram:0004bfec  ld.w 0xfc[r12],r6
ram:0004bff0  jarl 0x0004a938,lp
ram:0004bff4  cmp r0,r10
ram:0004bff6  be 0x0004bffe
ram:0004bff8  st.h r28,0x17e[r29]
ram:0004bffc  br 0x0004c012
ram:0004bffe  LAB_ram_0004bffe: add 0x1,r28
ram:0004c000  sxh r28
ram:0004c002  LAB_ram_0004c002: ld.bu 0x17d[r29],r15
ram:0004c006  cmp r15,r28
ram:0004c008  blt 0x0004bfe6
ram:0004c00a  cmp r0,r24
ram:0004c00c  bne 0x0004c012
ram:0004c00e  LAB_ram_0004c00e: st.h r25,0x17e[r29]
ram:0004c012  LAB_ram_0004c012: ld.w 0x14[sp],r24
ram:0004c016  ld.w 0x10[sp],r25
ram:0004c01a  ld.w 0xc[sp],r26
ram:0004c01e  ld.w 0x8[sp],r27
ram:0004c022  ld.w 0x4[sp],r28
ram:0004c026  ld.w 0x0[sp],r29
ram:0004c02a  ld.w 0x18[sp],lp
ram:0004c02e  addi 0x1c,sp,sp
ram:0004c032  jmp [lp]
*/
