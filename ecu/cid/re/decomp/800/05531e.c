// CMenuCtrlPanel_UpdatePage @ ram:0005531e  (68 bytes)

/* compact menu: page controls marked "only with open menu" appear or vanish */

void CMenuCtrlPanel_UpdatePage(int param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  if (*(char *)(param_1 + 0x69c) == '\0') {
    CPageCtrlPanel_HideExtra(iVar1 + 0x16458 + (uint)*(byte *)(iVar1 + 0x16f4e) * 400);
  }
  else {
    CPageCtrlPanel_ShowAll();
  }
  return;
}


/* ---- disassembly ----
ram:0005531e  add -0x8,sp
ram:00055320  st.w lp,0x4[sp]
ram:00055324  st.w r29,0x0[sp]
ram:00055328  mov r6,r29
ram:0005532a  jarl 0x0004e1e0,lp
ram:0005532e  movhi 0x1,r10,r10
ram:00055332  movea 0x5c14,r10,r10
ram:00055336  ld.bu 0x133a[r10],r16
ram:0005533a  ld.bu 0x69c[r29],r14
ram:0005533e  mulhi 0x190,r16,r17
ram:00055342  movea 0x844,r10,r6
ram:00055346  add r17,r6
ram:00055348  cmp r0,r14
ram:0005534a  be 0x00055352
ram:0005534c  jarl 0x00057952,lp
ram:00055350  br 0x00055356
ram:00055352  LAB_ram_00055352: jarl 0x000579b4,lp
ram:00055356  LAB_ram_00055356: ld.w 0x0[sp],r29
ram:0005535a  ld.w 0x4[sp],lp
ram:0005535e  add 0x8,sp
ram:00055360  jmp [lp]
*/
