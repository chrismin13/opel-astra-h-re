// CMenuCtrlPanel_UpdatePage @ ram:00055440  (68 bytes)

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
ram:00055440  add -0x8,sp
ram:00055442  st.w lp,0x4[sp]
ram:00055446  st.w r29,0x0[sp]
ram:0005544a  mov r6,r29
ram:0005544c  jarl 0x0004e2ea,lp
ram:00055450  movhi 0x1,r10,r10
ram:00055454  movea 0x5c14,r10,r10
ram:00055458  ld.bu 0x133a[r10],r16
ram:0005545c  ld.bu 0x69c[r29],r14
ram:00055460  mulhi 0x190,r16,r17
ram:00055464  movea 0x844,r10,r6
ram:00055468  add r17,r6
ram:0005546a  cmp r0,r14
ram:0005546c  be 0x00055474
ram:0005546e  jarl 0x00057a74,lp
ram:00055472  br 0x00055478
ram:00055474  LAB_ram_00055474: jarl 0x00057ad6,lp
ram:00055478  LAB_ram_00055478: ld.w 0x0[sp],r29
ram:0005547c  ld.w 0x4[sp],lp
ram:00055480  add 0x8,sp
ram:00055482  jmp [lp]
*/
