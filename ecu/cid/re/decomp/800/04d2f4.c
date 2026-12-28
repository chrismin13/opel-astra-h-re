// CPanelMgr_ReportSelect @ ram:0004d2f4  (208 bytes)

/* message 79/80: entry pressed (unit, area/page, cursor position, FE = Main) */

void CPanelMgr_ReportSelect(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined1 local_14;
  undefined1 uStack_13;
  byte bStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  
  iVar3 = CPanelMgr_ActivePanel();
  if (iVar3 != 0) {
    iVar3 = CPanelMgr_ActivePanel(param_1);
    local_14 = *(undefined1 *)(iVar3 + 0x17c);
    uStack_13 = 0x80;
    cVar1 = CPanelMgr_ActiveNo(param_1);
    bVar6 = cVar1 << 4;
    if (((*(ushort *)(param_1 + 0x31a) & 0x38) == 0) &&
       (iVar3 = CPanelMgr_ActivePanel(param_1), iVar3 != param_1)) {
      iVar3 = CMenuCtrlPanel_ScrollState(param_1 + 400);
      if (iVar3 == 0) {
        bVar6 = bVar6 | 1;
      }
      else if (iVar3 == 0x100) {
        bVar6 = bVar6 | 2;
      }
    }
    bStack_12 = bVar6;
    uVar4 = CPanelMgr_ActivePanel(param_1);
    uVar2 = CCtrlPanel_CursorPos(uVar4);
    iVar3 = CPanelMgr_ActivePanel(param_1);
    iVar5 = CCtrlPanel_LastPos_copy(iVar3);
    if (iVar5 == *(short *)(iVar3 + 0x17e)) {
      uVar2 = 0xfe;
    }
    uStack_10 = 0;
    uStack_f = 0;
    uStack_e = 0;
    uStack_11 = uVar2;
    cs_call_subscribers(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004d2f4  addi -0x14,sp,sp
ram:0004d2f8  st.w lp,0x10[sp]
ram:0004d2fc  st.w r28,0xc[sp]
ram:0004d300  st.w r29,0x8[sp]
ram:0004d304  mov r6,r28
ram:0004d306  jarl 0x0004d2d0,lp
ram:0004d30a  cmp r0,r10
ram:0004d30c  be 0x0004d3b2
ram:0004d30e  mov r28,r6
ram:0004d310  jarl 0x0004d2d0,lp
ram:0004d314  ld.bu 0x17c[r10],r17
ram:0004d318  movea 0x80,r0,r16
ram:0004d31c  st.b r16,0x1[sp]
ram:0004d320  mov r28,r6
ram:0004d322  st.b r17,0x0[sp]
ram:0004d326  jarl 0x0004d2b4,lp
ram:0004d32a  ld.h 0x31a[r28],r15
ram:0004d32e  mov r10,r29
ram:0004d330  shl 0x4,r29
ram:0004d332  zxb r29
ram:0004d334  andi 0x38,r15,r12
ram:0004d338  shr 0x3,r12
ram:0004d33a  zxb r12
ram:0004d33c  cmp r0,r12
ram:0004d33e  bne 0x0004d368
ram:0004d340  mov r28,r6
ram:0004d342  jarl 0x0004d2d0,lp
ram:0004d346  cmp r28,r10
ram:0004d348  be 0x0004d368
ram:0004d34a  movea 0x190,r28,r6
ram:0004d34e  jarl 0x00055a80,lp
ram:0004d352  cmp r0,r10
ram:0004d354  be 0x0004d35e
ram:0004d356  addi -0x100,r10,r0
ram:0004d35a  be 0x0004d364
ram:0004d35c  br 0x0004d368
ram:0004d35e  LAB_ram_0004d35e: ori 0x1,r29,r29
ram:0004d362  br 0x0004d368
ram:0004d364  LAB_ram_0004d364: ori 0x2,r29,r29
ram:0004d368  LAB_ram_0004d368: st.b r29,0x2[sp]
ram:0004d36c  mov r28,r6
ram:0004d36e  jarl 0x0004d2d0,lp
ram:0004d372  mov r10,r6
ram:0004d374  jarl 0x0004c040,lp
ram:0004d378  mov r10,r29
ram:0004d37a  zxb r29
ram:0004d37c  mov r28,r6
ram:0004d37e  jarl 0x0004d2d0,lp
ram:0004d382  mov r10,r28
ram:0004d384  mov r28,r6
ram:0004d386  jarl 0x0004d108,lp
ram:0004d38a  ld.h 0x17e[r28],r11
ram:0004d38e  cmp r11,r10
ram:0004d390  bne 0x0004d396
ram:0004d392  movea 0xfe,r0,r29
ram:0004d396  LAB_ram_0004d396: st.b r29,0x3[sp]
ram:0004d39a  st.b r0,0x4[sp]
ram:0004d39e  st.b r0,0x5[sp]
ram:0004d3a2  st.b r0,0x6[sp]
ram:0004d3a6  mov sp,r7
ram:0004d3a8  movea 0x79,r0,r6
ram:0004d3ac  mov 0x7,r8
ram:0004d3ae  jarl 0x00039a90,lp
ram:0004d3b2  LAB_ram_0004d3b2: ld.w 0xc[sp],r28
ram:0004d3b6  ld.w 0x8[sp],r29
ram:0004d3ba  ld.w 0x10[sp],lp
ram:0004d3be  addi 0x14,sp,sp
ram:0004d3c2  jmp [lp]
*/
