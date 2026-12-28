// CWodTitleItem_AppendTextId @ ram:0008a57a  (46 bytes)

/* Appends a text number */

void CWodTitleItem_AppendTextId(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&language_now,param_2);
  CWodTitleItem_AppendUtf16Z(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008a57a  add -0x8,sp
ram:0008a57c  st.w lp,0x4[sp]
ram:0008a580  st.w r29,0x0[sp]
ram:0008a584  mov r6,r29
ram:0008a586  mov r7,r10
ram:0008a588  mov r10,r7
ram:0008a58a  mov 0x10c1ea0,r6
ram:0008a590  jarl 0x000a2afa,lp
ram:0008a594  mov r29,r6
ram:0008a596  mov r10,r7
ram:0008a598  jarl 0x0008a524,lp
ram:0008a59c  ld.w 0x4[sp],lp
ram:0008a5a0  ld.w 0x0[sp],r29
ram:0008a5a4  add 0x8,sp
ram:0008a5a6  jmp [lp]
*/
