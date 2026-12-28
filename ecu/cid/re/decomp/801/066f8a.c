// CWnd_Invalidate @ ram:00066f8a  (40 bytes)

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
ram:00066f8a  add -0x4,sp
ram:00066f8c  st.w lp,0x0[sp]
ram:00066f90  jarl 0x00066f4e,lp
ram:00066f94  cmp r0,r10
ram:00066f96  be 0x00066faa
ram:00066f98  mov 0x1,r17
ram:00066f9a  movhi 0x108,r0,r1
ram:00066f9e  st.b r17,0x860[r1]
ram:00066fa2  movhi 0x108,r0,r1
ram:00066fa6  st.b r17,0x861[r1]
ram:00066faa  LAB_ram_00066faa: ld.w 0x0[sp],lp
ram:00066fae  add 0x4,sp
ram:00066fb0  jmp [lp]
*/
