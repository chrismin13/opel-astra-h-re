// CWodTitleItem_AppendTextId @ ram:0008b028  (46 bytes)

/* Appends a text number */

void CWodTitleItem_AppendTextId(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&language_now,param_2);
  CWodTitleItem_AppendUtf16Z(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008b028  add -0x8,sp
ram:0008b02a  st.w lp,0x4[sp]
ram:0008b02e  st.w r29,0x0[sp]
ram:0008b032  mov r6,r29
ram:0008b034  mov r7,r10
ram:0008b036  mov r10,r7
ram:0008b038  mov 0x10c27c8,r6
ram:0008b03e  jarl 0x000a39ac,lp
ram:0008b042  mov r29,r6
ram:0008b044  mov r10,r7
ram:0008b046  jarl 0x0008afd2,lp
ram:0008b04a  ld.w 0x4[sp],lp
ram:0008b04e  ld.w 0x0[sp],r29
ram:0008b052  add 0x8,sp
ram:0008b054  jmp [lp]
*/
