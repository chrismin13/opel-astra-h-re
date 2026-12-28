// CWodTextItem_AppendTextId @ ram:00089da2  (46 bytes)

/* Appends a text number */

void CWodTextItem_AppendTextId(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&language_now,param_2);
  CWodTextItem_AppendUtf16Z(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:00089da2  add -0x8,sp
ram:00089da4  st.w lp,0x4[sp]
ram:00089da8  st.w r29,0x0[sp]
ram:00089dac  mov r6,r29
ram:00089dae  mov r7,r10
ram:00089db0  mov r10,r7
ram:00089db2  mov 0x10c1ea0,r6
ram:00089db8  jarl 0x000a2afa,lp
ram:00089dbc  mov r29,r6
ram:00089dbe  mov r10,r7
ram:00089dc0  jarl 0x0008a0ce,lp
ram:00089dc4  ld.w 0x4[sp],lp
ram:00089dc8  ld.w 0x0[sp],r29
ram:00089dcc  add 0x8,sp
ram:00089dce  jmp [lp]
*/
