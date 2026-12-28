// CWnd_Invalidate @ ram:00066e68  (40 bytes)

void CWnd_Invalidate(void)

{
  int iVar1;
  
  iVar1 = CWnd_IsReallyVisible();
  if (iVar1 != 0) {
    DAT_ram_01080860 = 1;
    DAT_ram_01080861 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00066e68  add -0x4,sp
ram:00066e6a  st.w lp,0x0[sp]
ram:00066e6e  jarl 0x00066e2c,lp
ram:00066e72  cmp r0,r10
ram:00066e74  be 0x00066e88
ram:00066e76  mov 0x1,r17
ram:00066e78  movhi 0x108,r0,r1
ram:00066e7c  st.b r17,0x860[r1]
ram:00066e80  movhi 0x108,r0,r1
ram:00066e84  st.b r17,0x861[r1]
ram:00066e88  LAB_ram_00066e88: ld.w 0x0[sp],lp
ram:00066e8c  add 0x4,sp
ram:00066e8e  jmp [lp]
*/
