// CDisplayManager_OnKey @ ram:0004ed00  (76 bytes)

/* key and argument to key code and steps, then to the control with the cursor */

void CDisplayManager_OnKey(undefined4 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Key_Steps(param_2,(int)param_3);
  uVar2 = Key_ToCode(param_2,(int)param_3);
  CWnd_DispatchKey(uVar2,(int)cVar1);
  return;
}


/* ---- disassembly ----
ram:0004ed00  add -0x10,sp
ram:0004ed02  st.w lp,0xc[sp]
ram:0004ed06  st.w r27,0x8[sp]
ram:0004ed0a  st.w r29,0x0[sp]
ram:0004ed0e  mov r7,r29
ram:0004ed10  zxb r29
ram:0004ed12  mov r29,r6
ram:0004ed14  st.w r28,0x4[sp]
ram:0004ed18  mov r8,r28
ram:0004ed1a  sxb r28
ram:0004ed1c  mov r28,r7
ram:0004ed1e  jarl 0x0004d890,lp
ram:0004ed22  mov r10,r27
ram:0004ed24  sxb r27
ram:0004ed26  mov r29,r6
ram:0004ed28  mov r28,r7
ram:0004ed2a  jarl 0x0004d8bc,lp
ram:0004ed2e  mov r10,r6
ram:0004ed30  mov r27,r7
ram:0004ed32  jarl 0x00066dc6,lp
ram:0004ed36  ld.w 0x8[sp],r27
ram:0004ed3a  ld.w 0x4[sp],r28
ram:0004ed3e  ld.w 0x0[sp],r29
ram:0004ed42  ld.w 0xc[sp],lp
ram:0004ed46  addi 0x10,sp,sp
ram:0004ed4a  jmp [lp]
*/
