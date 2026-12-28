// CPanelMgr_ActiveUnit @ ram:0004d840  (46 bytes)

undefined1 CPanelMgr_ActiveUnit(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = CPanelMgr_ActivePanel();
  uVar1 = 0;
  if (iVar2 != 0) {
    iVar2 = CPanelMgr_ActivePanel(param_1);
    uVar1 = *(undefined1 *)(iVar2 + 0x17c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004d840  add -0x8,sp
ram:0004d842  st.w lp,0x4[sp]
ram:0004d846  st.w r29,0x0[sp]
ram:0004d84a  mov r6,r29
ram:0004d84c  jarl 0x0004d3da,lp
ram:0004d850  cmp r0,r10
ram:0004d852  be 0x0004d860
ram:0004d854  mov r29,r6
ram:0004d856  jarl 0x0004d3da,lp
ram:0004d85a  ld.bu 0x17c[r10],r17
ram:0004d85e  mov r17,r10
ram:0004d860  LAB_ram_0004d860: ld.w 0x4[sp],lp
ram:0004d864  ld.w 0x0[sp],r29
ram:0004d868  zxb r10
ram:0004d86a  add 0x8,sp
ram:0004d86c  jmp [lp]
*/
