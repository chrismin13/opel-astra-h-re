// CCtrlPanel_CursorForward @ ram:0004c034  (230 bytes)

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
      if ((int)uVar2 < 0) goto LAB_ram_0004c0f4;
      iVar5 = CCtrl_IsSelectable(*(undefined4 *)(uVar2 * 4 + param_1 + 0xfc));
    } while (iVar5 == 0);
    *(short *)(param_1 + 0x17e) = sVar4;
  }
  else {
LAB_ram_0004c0f4:
    *(short *)(param_1 + 0x17e) = (short)iVar3;
  }
  return;
}


/* ---- disassembly ----
ram:0004c034  addi -0x1c,sp,sp
ram:0004c038  st.w lp,0x18[sp]
ram:0004c03c  st.w r24,0x14[sp]
ram:0004c040  st.w r25,0x10[sp]
ram:0004c044  st.w r26,0xc[sp]
ram:0004c048  st.w r27,0x8[sp]
ram:0004c04c  st.w r28,0x4[sp]
ram:0004c050  st.w r29,0x0[sp]
ram:0004c054  mov r6,r29
ram:0004c056  ld.h 0x17e[r29],r16
ram:0004c05a  ld.bu 0x17d[r29],r10
ram:0004c05e  mov r7,r27
ram:0004c060  zxb r27
ram:0004c062  cmp r10,r16
ram:0004c064  bge 0x0004c06a
ram:0004c066  cmp r0,r16
ram:0004c068  bge 0x0004c072
ram:0004c06a  LAB_ram_0004c06a: addi -0x1,r10,r15
ram:0004c06e  st.h r15,0x17e[r29]
ram:0004c072  LAB_ram_0004c072: ld.h 0x17e[r29],r28
ram:0004c076  mov 0x0,r24
ram:0004c078  mov -0x1,r25
ram:0004c07a  cmp r0,r28
ram:0004c07c  bge 0x0004c0ba
ram:0004c07e  mov 0x0,r28
ram:0004c080  br 0x0004c0ba
ram:0004c082  LAB_ram_0004c082: mov r28,r26
ram:0004c084  shl 0x2,r26
ram:0004c086  mov r26,r12
ram:0004c088  add r29,r12
ram:0004c08a  ld.w 0xfc[r12],r6
ram:0004c08e  jarl 0x0004a938,lp
ram:0004c092  cmp r0,r10
ram:0004c094  be 0x0004c0a2
ram:0004c096  cmp r0,r27
ram:0004c098  be 0x0004c0a2
ram:0004c09a  add -0x1,r27
ram:0004c09c  zxb r27
ram:0004c09e  mov r28,r25
ram:0004c0a0  br 0x0004c0b6
ram:0004c0a2  LAB_ram_0004c0a2: add r29,r26
ram:0004c0a4  ld.w 0xfc[r26],r6
ram:0004c0a8  jarl 0x0004a938,lp
ram:0004c0ac  cmp r0,r10
ram:0004c0ae  be 0x0004c0b6
ram:0004c0b0  st.h r28,0x17e[r29]
ram:0004c0b4  br 0x0004c0f8
ram:0004c0b6  LAB_ram_0004c0b6: add 0x1,r28
ram:0004c0b8  sxh r28
ram:0004c0ba  LAB_ram_0004c0ba: ld.bu 0x17d[r29],r10
ram:0004c0be  cmp r10,r28
ram:0004c0c0  blt 0x0004c082
ram:0004c0c2  cmp r0,r24
ram:0004c0c4  bne 0x0004c0f8
ram:0004c0c6  cmp r0,r25
ram:0004c0c8  bge 0x0004c0f4
ram:0004c0ca  addi -0x1,r10,r28
ram:0004c0ce  br 0x0004c0ea
ram:0004c0d0  LAB_ram_0004c0d0: mov r28,r12
ram:0004c0d2  shl 0x2,r12
ram:0004c0d4  add r29,r12
ram:0004c0d6  ld.w 0xfc[r12],r6
ram:0004c0da  jarl 0x0004a938,lp
ram:0004c0de  cmp r0,r10
ram:0004c0e0  be 0x0004c0e8
ram:0004c0e2  st.h r28,0x17e[r29]
ram:0004c0e6  br 0x0004c0f8
ram:0004c0e8  LAB_ram_0004c0e8: add -0x1,r28
ram:0004c0ea  LAB_ram_0004c0ea: sxh r28
ram:0004c0ec  cmp r0,r28
ram:0004c0ee  bge 0x0004c0d0
ram:0004c0f0  cmp r0,r24
ram:0004c0f2  bne 0x0004c0f8
ram:0004c0f4  LAB_ram_0004c0f4: st.h r25,0x17e[r29]
ram:0004c0f8  LAB_ram_0004c0f8: ld.w 0x14[sp],r24
ram:0004c0fc  ld.w 0x10[sp],r25
ram:0004c100  ld.w 0xc[sp],r26
ram:0004c104  ld.w 0x8[sp],r27
ram:0004c108  ld.w 0x4[sp],r28
ram:0004c10c  ld.w 0x0[sp],r29
ram:0004c110  ld.w 0x18[sp],lp
ram:0004c114  addi 0x1c,sp,sp
ram:0004c118  jmp [lp]
*/
