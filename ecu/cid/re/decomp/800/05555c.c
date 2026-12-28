// CMenuCtrlPanel_RestartCollapse @ ram:0005555c  (90 bytes)

/* not while the cursor is on Return or Main */

void CMenuCtrlPanel_RestartCollapse(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(ushort *)(param_1 + 0x69e) < 0x401)) {
    sVar1 = *(short *)(param_1 + 0x17e);
    iVar2 = CMenuCtrlPanel_LastPos(param_1);
    if ((iVar2 == sVar1) || (iVar2 = CMenuCtrlPanel_ReturnPos(param_1), iVar2 == sVar1)) {
      TimerObj_stop(param_1 + 0x6a0);
    }
    else {
      CMenuCtrlPanel_StartCollapse(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005555c  add -0xc,sp
ram:0005555e  st.w lp,0x8[sp]
ram:00055562  st.w r28,0x4[sp]
ram:00055566  st.w r29,0x0[sp]
ram:0005556a  mov r6,r29
ram:0005556c  ld.bu 0xc[r29],r17
ram:00055570  cmp r0,r17
ram:00055572  be 0x000555a6
ram:00055574  ld.hu 0x69e[r29],r16
ram:00055578  addi -0x401,r16,r0
ram:0005557c  bc 0x000555a6
ram:0005557e  ld.h 0x17e[r29],r28
ram:00055582  mov r29,r6
ram:00055584  jarl 0x000554d8,lp
ram:00055588  cmp r28,r10
ram:0005558a  be 0x00055596
ram:0005558c  mov r29,r6
ram:0005558e  jarl 0x000554e4,lp
ram:00055592  cmp r28,r10
ram:00055594  bne 0x000555a0
ram:00055596  LAB_ram_00055596: movea 0x6a0,r29,r6
ram:0005559a  jarl 0x0003858c,lp
ram:0005559e  br 0x000555a6
ram:000555a0  LAB_ram_000555a0: mov r29,r6
ram:000555a2  jarl 0x00055526,lp
ram:000555a6  LAB_ram_000555a6: ld.w 0x4[sp],r28
ram:000555aa  ld.w 0x0[sp],r29
ram:000555ae  ld.w 0x8[sp],lp
ram:000555b2  add 0xc,sp
ram:000555b4  jmp [lp]
*/
