// CSubPanel_HandleTemplate @ ram:0006663e  (60 bytes)

/* takes position, font and type from the page template */

undefined4 CSubPanel_HandleTemplate(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = Tpl_FindByNo(&g_template_db,*(undefined1 *)(*(int *)(param_2 + 4) + 8));
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  CCtrlPanel_BuildItemsFromTemplate(*(undefined4 *)(param_1 + 0x78),uVar1,param_1);
  return 1;
}


/* ---- disassembly ----
ram:0006663e  add -0x8,sp
ram:00066640  st.w lp,0x4[sp]
ram:00066644  st.w r29,0x0[sp]
ram:00066648  ld.w 0x4[r7],r7
ram:0006664c  mov r6,r29
ram:0006664e  ld.bu 0x8[r7],r7
ram:00066652  mov 0x10a9130,r6
ram:00066658  jarl 0x0005dca4,lp
ram:0006665c  ld.w 0x78[r29],r6
ram:00066660  st.w r10,0x7c[r29]
ram:00066664  mov r10,r7
ram:00066666  mov r29,r8
ram:00066668  jarl 0x0004c536,lp
ram:0006666c  ld.w 0x4[sp],lp
ram:00066670  ld.w 0x0[sp],r29
ram:00066674  mov 0x1,r10
ram:00066676  add 0x8,sp
ram:00066678  jmp [lp]
*/
