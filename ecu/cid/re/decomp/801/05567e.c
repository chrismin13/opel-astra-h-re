// CMenuCtrlPanel_RestartCollapse @ ram:0005567e  (90 bytes)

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
ram:0005567e  add -0xc,sp
ram:00055680  st.w lp,0x8[sp]
ram:00055684  st.w r28,0x4[sp]
ram:00055688  st.w r29,0x0[sp]
ram:0005568c  mov r6,r29
ram:0005568e  ld.bu 0xc[r29],r17
ram:00055692  cmp r0,r17
ram:00055694  be 0x000556c8
ram:00055696  ld.hu 0x69e[r29],r16
ram:0005569a  addi -0x401,r16,r0
ram:0005569e  bc 0x000556c8
ram:000556a0  ld.h 0x17e[r29],r28
ram:000556a4  mov r29,r6
ram:000556a6  jarl 0x000555fa,lp
ram:000556aa  cmp r28,r10
ram:000556ac  be 0x000556b8
ram:000556ae  mov r29,r6
ram:000556b0  jarl 0x00055606,lp
ram:000556b4  cmp r28,r10
ram:000556b6  bne 0x000556c2
ram:000556b8  LAB_ram_000556b8: movea 0x6a0,r29,r6
ram:000556bc  jarl 0x0003859e,lp
ram:000556c0  br 0x000556c8
ram:000556c2  LAB_ram_000556c2: mov r29,r6
ram:000556c4  jarl 0x00055648,lp
ram:000556c8  LAB_ram_000556c8: ld.w 0x4[sp],r28
ram:000556cc  ld.w 0x0[sp],r29
ram:000556d0  ld.w 0x8[sp],lp
ram:000556d4  add 0xc,sp
ram:000556d6  jmp [lp]
*/
