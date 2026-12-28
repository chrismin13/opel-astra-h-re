// CCtrlPanel_CursorForward @ ram:0004bf2a  (230 bytes)

/* n selectable controls forwards; at the end stays on the last one reached */

void CCtrlPanel_CursorForward(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  if (((short)(ushort)*(byte *)(param_1 + 0x17d) <= *(short *)(param_1 + 0x17e)) ||
     (*(short *)(param_1 + 0x17e) < 0)) {
    *(ushort *)(param_1 + 0x17e) = *(byte *)(param_1 + 0x17d) - 1;
  }
  iVar5 = (int)*(short *)(param_1 + 0x17e);
  iVar3 = -1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  for (; uVar2 = (uint)*(byte *)(param_1 + 0x17d), iVar5 < (int)uVar2;
      iVar5 = (int)(short)((short)iVar5 + 1)) {
    iVar1 = CCtrl_IsSelectable(*(undefined4 *)(iVar5 * 4 + param_1 + 0xfc));
    if ((iVar1 == 0) || (param_2 == '\0')) {
      iVar1 = CCtrl_IsSelectable(*(undefined4 *)(iVar5 * 4 + param_1 + 0xfc));
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x17e) = (short)iVar5;
        return;
      }
    }
    else {
      param_2 = param_2 + -1;
      iVar3 = iVar5;
    }
  }
  if (iVar3 < 0) {
    do {
      sVar4 = (short)uVar2 + -1;
      uVar2 = (uint)sVar4;
      if ((int)uVar2 < 0) goto LAB_ram_0004bfea;
      iVar5 = CCtrl_IsSelectable(*(undefined4 *)(uVar2 * 4 + param_1 + 0xfc));
    } while (iVar5 == 0);
    *(short *)(param_1 + 0x17e) = sVar4;
  }
  else {
LAB_ram_0004bfea:
    *(short *)(param_1 + 0x17e) = (short)iVar3;
  }
  return;
}


/* ---- disassembly ----
ram:0004bf2a  addi -0x1c,sp,sp
ram:0004bf2e  st.w lp,0x18[sp]
ram:0004bf32  st.w r24,0x14[sp]
ram:0004bf36  st.w r25,0x10[sp]
ram:0004bf3a  st.w r26,0xc[sp]
ram:0004bf3e  st.w r27,0x8[sp]
ram:0004bf42  st.w r28,0x4[sp]
ram:0004bf46  st.w r29,0x0[sp]
ram:0004bf4a  mov r6,r29
ram:0004bf4c  ld.h 0x17e[r29],r16
ram:0004bf50  ld.bu 0x17d[r29],r10
ram:0004bf54  mov r7,r27
ram:0004bf56  zxb r27
ram:0004bf58  cmp r10,r16
ram:0004bf5a  bge 0x0004bf60
ram:0004bf5c  cmp r0,r16
ram:0004bf5e  bge 0x0004bf68
ram:0004bf60  LAB_ram_0004bf60: addi -0x1,r10,r15
ram:0004bf64  st.h r15,0x17e[r29]
ram:0004bf68  LAB_ram_0004bf68: ld.h 0x17e[r29],r28
ram:0004bf6c  mov 0x0,r24
ram:0004bf6e  mov -0x1,r25
ram:0004bf70  cmp r0,r28
ram:0004bf72  bge 0x0004bfb0
ram:0004bf74  mov 0x0,r28
ram:0004bf76  br 0x0004bfb0
ram:0004bf78  LAB_ram_0004bf78: mov r28,r26
ram:0004bf7a  shl 0x2,r26
ram:0004bf7c  mov r26,r12
ram:0004bf7e  add r29,r12
ram:0004bf80  ld.w 0xfc[r12],r6
ram:0004bf84  jarl 0x0004a82e,lp
ram:0004bf88  cmp r0,r10
ram:0004bf8a  be 0x0004bf98
ram:0004bf8c  cmp r0,r27
ram:0004bf8e  be 0x0004bf98
ram:0004bf90  add -0x1,r27
ram:0004bf92  zxb r27
ram:0004bf94  mov r28,r25
ram:0004bf96  br 0x0004bfac
ram:0004bf98  LAB_ram_0004bf98: add r29,r26
ram:0004bf9a  ld.w 0xfc[r26],r6
ram:0004bf9e  jarl 0x0004a82e,lp
ram:0004bfa2  cmp r0,r10
ram:0004bfa4  be 0x0004bfac
ram:0004bfa6  st.h r28,0x17e[r29]
ram:0004bfaa  br 0x0004bfee
ram:0004bfac  LAB_ram_0004bfac: add 0x1,r28
ram:0004bfae  sxh r28
ram:0004bfb0  LAB_ram_0004bfb0: ld.bu 0x17d[r29],r10
ram:0004bfb4  cmp r10,r28
ram:0004bfb6  blt 0x0004bf78
ram:0004bfb8  cmp r0,r24
ram:0004bfba  bne 0x0004bfee
ram:0004bfbc  cmp r0,r25
ram:0004bfbe  bge 0x0004bfea
ram:0004bfc0  addi -0x1,r10,r28
ram:0004bfc4  br 0x0004bfe0
ram:0004bfc6  LAB_ram_0004bfc6: mov r28,r12
ram:0004bfc8  shl 0x2,r12
ram:0004bfca  add r29,r12
ram:0004bfcc  ld.w 0xfc[r12],r6
ram:0004bfd0  jarl 0x0004a82e,lp
ram:0004bfd4  cmp r0,r10
ram:0004bfd6  be 0x0004bfde
ram:0004bfd8  st.h r28,0x17e[r29]
ram:0004bfdc  br 0x0004bfee
ram:0004bfde  LAB_ram_0004bfde: add -0x1,r28
ram:0004bfe0  LAB_ram_0004bfe0: sxh r28
ram:0004bfe2  cmp r0,r28
ram:0004bfe4  bge 0x0004bfc6
ram:0004bfe6  cmp r0,r24
ram:0004bfe8  bne 0x0004bfee
ram:0004bfea  LAB_ram_0004bfea: st.h r25,0x17e[r29]
ram:0004bfee  LAB_ram_0004bfee: ld.w 0x14[sp],r24
ram:0004bff2  ld.w 0x10[sp],r25
ram:0004bff6  ld.w 0xc[sp],r26
ram:0004bffa  ld.w 0x8[sp],r27
ram:0004bffe  ld.w 0x4[sp],r28
ram:0004c002  ld.w 0x0[sp],r29
ram:0004c006  ld.w 0x18[sp],lp
ram:0004c00a  addi 0x1c,sp,sp
ram:0004c00e  jmp [lp]
*/
