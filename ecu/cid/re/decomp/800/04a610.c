// CCtrl_ReportCursor @ ram:0004a610  (210 bytes)

/* message 79 to the display owner: which entry has the cursor (used by the active unit to follow a
   list or menu) */

void CCtrl_ReportCursor(int param_1,short param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined1 local_1c;
  undefined1 uStack_1b;
  byte bStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  if ((*(char *)(param_1 + 0x68) != '\0') && (0 < param_2)) {
    iVar2 = CDisplayManager_Get();
    iVar4 = iVar2 + 0x15c14;
    local_1c = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    uStack_1b = 0xa0;
    cVar1 = CPanelMgr_ActiveNo(iVar4);
    bVar5 = cVar1 << 4;
    if (((*(ushort *)(iVar2 + 0x15f2e) & 0x38) == 0) &&
       (iVar3 = CPanelMgr_ActivePanel(iVar4), iVar4 != iVar3)) {
      iVar2 = CMenuCtrlPanel_ScrollState(iVar2 + 0x15da4);
      if (iVar2 == 0) {
        bVar5 = bVar5 | 1;
      }
      else if (iVar2 == 0x100) {
        bVar5 = bVar5 | 2;
      }
    }
    uStack_19 = (undefined1)param_2;
    uStack_18 = param_3 == '\0';
    uStack_17 = 0;
    uStack_16 = 0;
    bStack_1a = bVar5;
    cs_call_subscribers(0x79,&local_1c,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004a610  addi -0x1c,sp,sp
ram:0004a614  st.w lp,0x18[sp]
ram:0004a618  st.w r27,0x10[sp]
ram:0004a61c  mov r7,r27
ram:0004a61e  st.w r26,0x14[sp]
ram:0004a622  st.w r28,0xc[sp]
ram:0004a626  st.w r29,0x8[sp]
ram:0004a62a  mov r6,r29
ram:0004a62c  ld.bu 0x68[r29],r17
ram:0004a630  sxh r27
ram:0004a632  mov r8,r26
ram:0004a634  zxb r26
ram:0004a636  cmp r0,r17
ram:0004a638  be 0x0004a6c8
ram:0004a63a  cmp r0,r27
ram:0004a63c  ble 0x0004a6c8
ram:0004a63e  jarl 0x0004e1e0,lp
ram:0004a642  ld.w 0x78[r29],r15
ram:0004a646  movhi 0x1,r10,r28
ram:0004a64a  movea 0xa0,r0,r14
ram:0004a64e  movea 0x5c14,r28,r28
ram:0004a652  ld.bu 0x17c[r15],r15
ram:0004a656  st.b r14,0x1[sp]
ram:0004a65a  mov r28,r6
ram:0004a65c  st.b r15,0x0[sp]
ram:0004a660  jarl 0x0004d2b4,lp
ram:0004a664  ld.h 0x31a[r28],r13
ram:0004a668  mov r10,r29
ram:0004a66a  shl 0x4,r29
ram:0004a66c  zxb r29
ram:0004a66e  andi 0x38,r13,r10
ram:0004a672  shr 0x3,r10
ram:0004a674  zxb r10
ram:0004a676  cmp r0,r10
ram:0004a678  bne 0x0004a6a2
ram:0004a67a  mov r28,r6
ram:0004a67c  jarl 0x0004d2d0,lp
ram:0004a680  cmp r10,r28
ram:0004a682  be 0x0004a6a2
ram:0004a684  movea 0x190,r28,r6
ram:0004a688  jarl 0x00055a80,lp
ram:0004a68c  cmp r0,r10
ram:0004a68e  be 0x0004a698
ram:0004a690  addi -0x100,r10,r0
ram:0004a694  be 0x0004a69e
ram:0004a696  br 0x0004a6a2
ram:0004a698  LAB_ram_0004a698: ori 0x1,r29,r29
ram:0004a69c  br 0x0004a6a2
ram:0004a69e  LAB_ram_0004a69e: ori 0x2,r29,r29
ram:0004a6a2  LAB_ram_0004a6a2: st.b r29,0x2[sp]
ram:0004a6a6  st.b r27,0x3[sp]
ram:0004a6aa  cmp r0,r26
ram:0004a6ac  setfe r15
ram:0004a6b0  st.b r15,0x4[sp]
ram:0004a6b4  st.b r0,0x5[sp]
ram:0004a6b8  st.b r0,0x6[sp]
ram:0004a6bc  mov sp,r7
ram:0004a6be  movea 0x79,r0,r6
ram:0004a6c2  mov 0x7,r8
ram:0004a6c4  jarl 0x00039a90,lp
ram:0004a6c8  LAB_ram_0004a6c8: ld.w 0x14[sp],r26
ram:0004a6cc  ld.w 0x10[sp],r27
ram:0004a6d0  ld.w 0xc[sp],r28
ram:0004a6d4  ld.w 0x8[sp],r29
ram:0004a6d8  ld.w 0x18[sp],lp
ram:0004a6dc  addi 0x1c,sp,sp
ram:0004a6e0  jmp [lp]
*/
