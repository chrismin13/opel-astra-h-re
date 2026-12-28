// CMenuCtrlPanel_Visible @ ram:00055310  (14 bytes)

bool CMenuCtrlPanel_Visible(int param_1)

{
  return *(ushort *)(param_1 + 0x69e) < 0x800;
}


/* ---- disassembly ----
ram:00055310  ld.hu 0x69e[r6],r16
ram:00055314  addi -0x800,r16,r0
ram:00055318  setfnc r10
ram:0005531c  jmp [lp]
*/
