// CPageCtrlPanel_UpdateExtra @ ram:00057a1e  (56 bytes)

void CPageCtrlPanel_UpdateExtra(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    CPageCtrlPanel_HideExtra(param_1);
  }
  else {
    CPageCtrlPanel_ShowAll();
  }
  return;
}


/* ---- disassembly ----
ram:00057a1e  add -0x8,sp
ram:00057a20  st.w lp,0x4[sp]
ram:00057a24  st.w r29,0x0[sp]
ram:00057a28  mov r6,r29
ram:00057a2a  jarl 0x0004e1e0,lp
ram:00057a2e  movhi 0x1,r10,r10
ram:00057a32  movea 0x5c14,r10,r10
ram:00057a36  ld.bu 0x82c[r10],r17
ram:00057a3a  mov r29,r6
ram:00057a3c  cmp r0,r17
ram:00057a3e  be 0x00057a46
ram:00057a40  jarl 0x00057952,lp
ram:00057a44  br 0x00057a4a
ram:00057a46  LAB_ram_00057a46: jarl 0x000579b4,lp
ram:00057a4a  LAB_ram_00057a4a: ld.w 0x0[sp],r29
ram:00057a4e  ld.w 0x4[sp],lp
ram:00057a52  add 0x8,sp
ram:00057a54  jmp [lp]
*/
