// CWodTitleItem_SetTextZ @ ram:0008a47c  (50 bytes)

/* Text up to the zero */

void CWodTitleItem_SetTextZ(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ucs2_length(param_2);
  CWodTitleItem_SetText(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008a47c  add -0xc,sp
ram:0008a47e  st.w lp,0x8[sp]
ram:0008a482  st.w r28,0x4[sp]
ram:0008a486  st.w r29,0x0[sp]
ram:0008a48a  mov r6,r28
ram:0008a48c  mov r7,r29
ram:0008a48e  mov r29,r6
ram:0008a490  jarl 0x00038474,lp
ram:0008a494  mov r28,r6
ram:0008a496  mov r29,r7
ram:0008a498  mov r10,r8
ram:0008a49a  jarl 0x0008a3f2,lp
ram:0008a49e  ld.w 0x8[sp],lp
ram:0008a4a2  ld.w 0x0[sp],r29
ram:0008a4a6  ld.w 0x4[sp],r28
ram:0008a4aa  add 0xc,sp
ram:0008a4ac  jmp [lp]
*/
