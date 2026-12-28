// CCtrl_ReportCursor @ ram:0004a71a  (210 bytes)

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
ram:0004a71a  addi -0x1c,sp,sp
ram:0004a71e  st.w lp,0x18[sp]
ram:0004a722  st.w r27,0x10[sp]
ram:0004a726  mov r7,r27
ram:0004a728  st.w r26,0x14[sp]
ram:0004a72c  st.w r28,0xc[sp]
ram:0004a730  st.w r29,0x8[sp]
ram:0004a734  mov r6,r29
ram:0004a736  ld.bu 0x68[r29],r17
ram:0004a73a  sxh r27
ram:0004a73c  mov r8,r26
ram:0004a73e  zxb r26
ram:0004a740  cmp r0,r17
ram:0004a742  be 0x0004a7d2
ram:0004a744  cmp r0,r27
ram:0004a746  ble 0x0004a7d2
ram:0004a748  jarl 0x0004e2ea,lp
ram:0004a74c  ld.w 0x78[r29],r15
ram:0004a750  movhi 0x1,r10,r28
ram:0004a754  movea 0xa0,r0,r14
ram:0004a758  movea 0x5c14,r28,r28
ram:0004a75c  ld.bu 0x17c[r15],r15
ram:0004a760  st.b r14,0x1[sp]
ram:0004a764  mov r28,r6
ram:0004a766  st.b r15,0x0[sp]
ram:0004a76a  jarl 0x0004d3be,lp
ram:0004a76e  ld.h 0x31a[r28],r13
ram:0004a772  mov r10,r29
ram:0004a774  shl 0x4,r29
ram:0004a776  zxb r29
ram:0004a778  andi 0x38,r13,r10
ram:0004a77c  shr 0x3,r10
ram:0004a77e  zxb r10
ram:0004a780  cmp r0,r10
ram:0004a782  bne 0x0004a7ac
ram:0004a784  mov r28,r6
ram:0004a786  jarl 0x0004d3da,lp
ram:0004a78a  cmp r10,r28
ram:0004a78c  be 0x0004a7ac
ram:0004a78e  movea 0x190,r28,r6
ram:0004a792  jarl 0x00055ba2,lp
ram:0004a796  cmp r0,r10
ram:0004a798  be 0x0004a7a2
ram:0004a79a  addi -0x100,r10,r0
ram:0004a79e  be 0x0004a7a8
ram:0004a7a0  br 0x0004a7ac
ram:0004a7a2  LAB_ram_0004a7a2: ori 0x1,r29,r29
ram:0004a7a6  br 0x0004a7ac
ram:0004a7a8  LAB_ram_0004a7a8: ori 0x2,r29,r29
ram:0004a7ac  LAB_ram_0004a7ac: st.b r29,0x2[sp]
ram:0004a7b0  st.b r27,0x3[sp]
ram:0004a7b4  cmp r0,r26
ram:0004a7b6  setfe r15
ram:0004a7ba  st.b r15,0x4[sp]
ram:0004a7be  st.b r0,0x5[sp]
ram:0004a7c2  st.b r0,0x6[sp]
ram:0004a7c6  mov sp,r7
ram:0004a7c8  movea 0x79,r0,r6
ram:0004a7cc  mov 0x7,r8
ram:0004a7ce  jarl 0x00039aae,lp
ram:0004a7d2  LAB_ram_0004a7d2: ld.w 0x14[sp],r26
ram:0004a7d6  ld.w 0x10[sp],r27
ram:0004a7da  ld.w 0xc[sp],r28
ram:0004a7de  ld.w 0x8[sp],r29
ram:0004a7e2  ld.w 0x18[sp],lp
ram:0004a7e6  addi 0x1c,sp,sp
ram:0004a7ea  jmp [lp]
*/
