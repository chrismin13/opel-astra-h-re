// CWodTextItem_AppendTextId @ ram:0008a850  (46 bytes)

/* Appends a text number */

void CWodTextItem_AppendTextId(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&language_now,param_2);
  CWodTextItem_AppendUtf16Z(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008a850  add -0x8,sp
ram:0008a852  st.w lp,0x4[sp]
ram:0008a856  st.w r29,0x0[sp]
ram:0008a85a  mov r6,r29
ram:0008a85c  mov r7,r10
ram:0008a85e  mov r10,r7
ram:0008a860  mov 0x10c27c8,r6
ram:0008a866  jarl 0x000a39ac,lp
ram:0008a86a  mov r29,r6
ram:0008a86c  mov r10,r7
ram:0008a86e  jarl 0x0008ab7c,lp
ram:0008a872  ld.w 0x4[sp],lp
ram:0008a876  ld.w 0x0[sp],r29
ram:0008a87a  add 0x8,sp
ram:0008a87c  jmp [lp]
*/
