// CSubPanel_HandleTemplate @ ram:0006651c  (60 bytes)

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
ram:0006651c  add -0x8,sp
ram:0006651e  st.w lp,0x4[sp]
ram:00066522  st.w r29,0x0[sp]
ram:00066526  ld.w 0x4[r7],r7
ram:0006652a  mov r6,r29
ram:0006652c  ld.bu 0x8[r7],r7
ram:00066530  mov 0x10a9004,r6
ram:00066536  jarl 0x0005db82,lp
ram:0006653a  ld.w 0x78[r29],r6
ram:0006653e  st.w r10,0x7c[r29]
ram:00066542  mov r10,r7
ram:00066544  mov r29,r8
ram:00066546  jarl 0x0004c42c,lp
ram:0006654a  ld.w 0x4[sp],lp
ram:0006654e  ld.w 0x0[sp],r29
ram:00066552  mov 0x1,r10
ram:00066554  add 0x8,sp
ram:00066556  jmp [lp]
*/
