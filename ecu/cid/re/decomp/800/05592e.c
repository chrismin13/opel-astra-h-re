// CMenuCtrlPanel_OnSetFocus @ ram:0005592e  (48 bytes)

/* gets the cursor */

undefined1 CMenuCtrlPanel_OnSetFocus(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = CCtrlPanel_OnSetFocus();
  CMenuCtrlPanel_SetMarks(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005592e  add -0xc,sp
ram:00055930  st.w lp,0x8[sp]
ram:00055934  st.w r28,0x4[sp]
ram:00055938  st.w r29,0x0[sp]
ram:0005593c  mov r6,r29
ram:0005593e  jarl 0x0004bd2e,lp
ram:00055942  mov r10,r28
ram:00055944  mov r29,r6
ram:00055946  jarl 0x00055362,lp
ram:0005594a  ld.w 0x0[sp],r29
ram:0005594e  ld.w 0x8[sp],lp
ram:00055952  mov r28,r10
ram:00055954  ld.w 0x4[sp],r28
ram:00055958  zxb r10
ram:0005595a  add 0xc,sp
ram:0005595c  jmp [lp]
*/
