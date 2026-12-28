// CPanelMgr_ActiveUnit @ ram:0004d736  (46 bytes)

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
ram:0004d736  add -0x8,sp
ram:0004d738  st.w lp,0x4[sp]
ram:0004d73c  st.w r29,0x0[sp]
ram:0004d740  mov r6,r29
ram:0004d742  jarl 0x0004d2d0,lp
ram:0004d746  cmp r0,r10
ram:0004d748  be 0x0004d756
ram:0004d74a  mov r29,r6
ram:0004d74c  jarl 0x0004d2d0,lp
ram:0004d750  ld.bu 0x17c[r10],r17
ram:0004d754  mov r17,r10
ram:0004d756  LAB_ram_0004d756: ld.w 0x4[sp],lp
ram:0004d75a  ld.w 0x0[sp],r29
ram:0004d75e  zxb r10
ram:0004d760  add 0x8,sp
ram:0004d762  jmp [lp]
*/
