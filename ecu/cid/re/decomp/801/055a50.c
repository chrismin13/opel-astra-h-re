// CMenuCtrlPanel_OnSetFocus @ ram:00055a50  (48 bytes)

/* gets the cursor */

undefined1 CMenuCtrlPanel_OnSetFocus(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = CCtrlPanel_OnSetFocus();
  CMenuCtrlPanel_SetMarks(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00055a50  add -0xc,sp
ram:00055a52  st.w lp,0x8[sp]
ram:00055a56  st.w r28,0x4[sp]
ram:00055a5a  st.w r29,0x0[sp]
ram:00055a5e  mov r6,r29
ram:00055a60  jarl 0x0004be38,lp
ram:00055a64  mov r10,r28
ram:00055a66  mov r29,r6
ram:00055a68  jarl 0x00055484,lp
ram:00055a6c  ld.w 0x0[sp],r29
ram:00055a70  ld.w 0x8[sp],lp
ram:00055a74  mov r28,r10
ram:00055a76  ld.w 0x4[sp],r28
ram:00055a7a  zxb r10
ram:00055a7c  add 0xc,sp
ram:00055a7e  jmp [lp]
*/
