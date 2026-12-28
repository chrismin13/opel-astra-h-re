// CPanelMgr_ReportSelect @ ram:0004d3fe  (208 bytes)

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
ram:0004d3fe  addi -0x14,sp,sp
ram:0004d402  st.w lp,0x10[sp]
ram:0004d406  st.w r28,0xc[sp]
ram:0004d40a  st.w r29,0x8[sp]
ram:0004d40e  mov r6,r28
ram:0004d410  jarl 0x0004d3da,lp
ram:0004d414  cmp r0,r10
ram:0004d416  be 0x0004d4bc
ram:0004d418  mov r28,r6
ram:0004d41a  jarl 0x0004d3da,lp
ram:0004d41e  ld.bu 0x17c[r10],r17
ram:0004d422  movea 0x80,r0,r16
ram:0004d426  st.b r16,0x1[sp]
ram:0004d42a  mov r28,r6
ram:0004d42c  st.b r17,0x0[sp]
ram:0004d430  jarl 0x0004d3be,lp
ram:0004d434  ld.h 0x31a[r28],r15
ram:0004d438  mov r10,r29
ram:0004d43a  shl 0x4,r29
ram:0004d43c  zxb r29
ram:0004d43e  andi 0x38,r15,r12
ram:0004d442  shr 0x3,r12
ram:0004d444  zxb r12
ram:0004d446  cmp r0,r12
ram:0004d448  bne 0x0004d472
ram:0004d44a  mov r28,r6
ram:0004d44c  jarl 0x0004d3da,lp
ram:0004d450  cmp r28,r10
ram:0004d452  be 0x0004d472
ram:0004d454  movea 0x190,r28,r6
ram:0004d458  jarl 0x00055ba2,lp
ram:0004d45c  cmp r0,r10
ram:0004d45e  be 0x0004d468
ram:0004d460  addi -0x100,r10,r0
ram:0004d464  be 0x0004d46e
ram:0004d466  br 0x0004d472
ram:0004d468  LAB_ram_0004d468: ori 0x1,r29,r29
ram:0004d46c  br 0x0004d472
ram:0004d46e  LAB_ram_0004d46e: ori 0x2,r29,r29
ram:0004d472  LAB_ram_0004d472: st.b r29,0x2[sp]
ram:0004d476  mov r28,r6
ram:0004d478  jarl 0x0004d3da,lp
ram:0004d47c  mov r10,r6
ram:0004d47e  jarl 0x0004c14a,lp
ram:0004d482  mov r10,r29
ram:0004d484  zxb r29
ram:0004d486  mov r28,r6
ram:0004d488  jarl 0x0004d3da,lp
ram:0004d48c  mov r10,r28
ram:0004d48e  mov r28,r6
ram:0004d490  jarl 0x0004d212,lp
ram:0004d494  ld.h 0x17e[r28],r11
ram:0004d498  cmp r11,r10
ram:0004d49a  bne 0x0004d4a0
ram:0004d49c  movea 0xfe,r0,r29
ram:0004d4a0  LAB_ram_0004d4a0: st.b r29,0x3[sp]
ram:0004d4a4  st.b r0,0x4[sp]
ram:0004d4a8  st.b r0,0x5[sp]
ram:0004d4ac  st.b r0,0x6[sp]
ram:0004d4b0  mov sp,r7
ram:0004d4b2  movea 0x79,r0,r6
ram:0004d4b6  mov 0x7,r8
ram:0004d4b8  jarl 0x00039aae,lp
ram:0004d4bc  LAB_ram_0004d4bc: ld.w 0xc[sp],r28
ram:0004d4c0  ld.w 0x8[sp],r29
ram:0004d4c4  ld.w 0x10[sp],lp
ram:0004d4c8  addi 0x14,sp,sp
ram:0004d4cc  jmp [lp]
*/
