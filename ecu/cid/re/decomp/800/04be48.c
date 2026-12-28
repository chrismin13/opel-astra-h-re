// CCtrlPanel_CursorBack @ ram:0004be48  (226 bytes)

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
ram:0004be48  addi -0x1c,sp,sp
ram:0004be4c  st.w lp,0x18[sp]
ram:0004be50  st.w r24,0x14[sp]
ram:0004be54  st.w r25,0x10[sp]
ram:0004be58  st.w r26,0xc[sp]
ram:0004be5c  st.w r27,0x8[sp]
ram:0004be60  st.w r28,0x4[sp]
ram:0004be64  st.w r29,0x0[sp]
ram:0004be68  mov r6,r29
ram:0004be6a  ld.h 0x17e[r29],r16
ram:0004be6e  ld.bu 0x17d[r29],r10
ram:0004be72  mov r7,r27
ram:0004be74  zxb r27
ram:0004be76  cmp r10,r16
ram:0004be78  bge 0x0004be7e
ram:0004be7a  cmp r0,r16
ram:0004be7c  bge 0x0004be86
ram:0004be7e  LAB_ram_0004be7e: addi -0x1,r10,r15
ram:0004be82  st.h r15,0x17e[r29]
ram:0004be86  LAB_ram_0004be86: ld.h 0x17e[r29],r28
ram:0004be8a  mov 0x0,r24
ram:0004be8c  mov -0x1,r25
ram:0004be8e  cmp r0,r28
ram:0004be90  bge 0x0004be94
ram:0004be92  mov 0x0,r28
ram:0004be94  LAB_ram_0004be94: mov r28,r26
ram:0004be96  shl 0x2,r26
ram:0004be98  mov r26,r12
ram:0004be9a  add r29,r12
ram:0004be9c  ld.w 0xfc[r12],r6
ram:0004bea0  jarl 0x0004a82e,lp
ram:0004bea4  cmp r0,r10
ram:0004bea6  be 0x0004beb4
ram:0004bea8  cmp r0,r27
ram:0004beaa  be 0x0004beb4
ram:0004beac  add -0x1,r27
ram:0004beae  zxb r27
ram:0004beb0  mov r28,r25
ram:0004beb2  br 0x0004bec8
ram:0004beb4  LAB_ram_0004beb4: add r29,r26
ram:0004beb6  ld.w 0xfc[r26],r6
ram:0004beba  jarl 0x0004a82e,lp
ram:0004bebe  cmp r0,r10
ram:0004bec0  be 0x0004bec8
ram:0004bec2  st.h r28,0x17e[r29]
ram:0004bec6  br 0x0004bf08
ram:0004bec8  LAB_ram_0004bec8: add -0x1,r28
ram:0004beca  sxh r28
ram:0004becc  cmp r0,r28
ram:0004bece  bge 0x0004be94
ram:0004bed0  cmp r0,r24
ram:0004bed2  bne 0x0004bf08
ram:0004bed4  cmp r0,r25
ram:0004bed6  bge 0x0004bf04
ram:0004bed8  mov 0x0,r28
ram:0004beda  br 0x0004bef8
ram:0004bedc  LAB_ram_0004bedc: mov r28,r12
ram:0004bede  shl 0x2,r12
ram:0004bee0  add r29,r12
ram:0004bee2  ld.w 0xfc[r12],r6
ram:0004bee6  jarl 0x0004a82e,lp
ram:0004beea  cmp r0,r10
ram:0004beec  be 0x0004bef4
ram:0004beee  st.h r28,0x17e[r29]
ram:0004bef2  br 0x0004bf08
ram:0004bef4  LAB_ram_0004bef4: add 0x1,r28
ram:0004bef6  sxh r28
ram:0004bef8  LAB_ram_0004bef8: ld.bu 0x17d[r29],r15
ram:0004befc  cmp r15,r28
ram:0004befe  blt 0x0004bedc
ram:0004bf00  cmp r0,r24
ram:0004bf02  bne 0x0004bf08
ram:0004bf04  LAB_ram_0004bf04: st.h r25,0x17e[r29]
ram:0004bf08  LAB_ram_0004bf08: ld.w 0x14[sp],r24
ram:0004bf0c  ld.w 0x10[sp],r25
ram:0004bf10  ld.w 0xc[sp],r26
ram:0004bf14  ld.w 0x8[sp],r27
ram:0004bf18  ld.w 0x4[sp],r28
ram:0004bf1c  ld.w 0x0[sp],r29
ram:0004bf20  ld.w 0x18[sp],lp
ram:0004bf24  addi 0x1c,sp,sp
ram:0004bf28  jmp [lp]
*/
