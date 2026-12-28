// CDisplayManager_OnKey @ ram:0004ee0a  (76 bytes)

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
ram:0004ee0a  add -0x10,sp
ram:0004ee0c  st.w lp,0xc[sp]
ram:0004ee10  st.w r27,0x8[sp]
ram:0004ee14  st.w r29,0x0[sp]
ram:0004ee18  mov r7,r29
ram:0004ee1a  zxb r29
ram:0004ee1c  mov r29,r6
ram:0004ee1e  st.w r28,0x4[sp]
ram:0004ee22  mov r8,r28
ram:0004ee24  sxb r28
ram:0004ee26  mov r28,r7
ram:0004ee28  jarl 0x0004d99a,lp
ram:0004ee2c  mov r10,r27
ram:0004ee2e  sxb r27
ram:0004ee30  mov r29,r6
ram:0004ee32  mov r28,r7
ram:0004ee34  jarl 0x0004d9c6,lp
ram:0004ee38  mov r10,r6
ram:0004ee3a  mov r27,r7
ram:0004ee3c  jarl 0x00066ee8,lp
ram:0004ee40  ld.w 0x8[sp],r27
ram:0004ee44  ld.w 0x4[sp],r28
ram:0004ee48  ld.w 0x0[sp],r29
ram:0004ee4c  ld.w 0xc[sp],lp
ram:0004ee50  addi 0x10,sp,sp
ram:0004ee54  jmp [lp]
*/
