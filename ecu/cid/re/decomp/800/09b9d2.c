// CSystemSettingsPage_SetTexts @ ram:0009b9d2  (240 bytes)

/* Texts 18-23 */

void CSystemSettingsPage_SetTexts(int param_1)

{
  CWodTextItem_SetText(param_1 + 0xd0,0,0);
  CWodTextItem_SetText(param_1 + 0x1e0,0,0);
  CWodTextItem_SetText(param_1 + 0x2f0,0,0);
  CWodTextItem_SetText(param_1 + 0x400,0,0);
  CWodTextItem_SetText(param_1 + 0x510,0,0);
  CWodTextItem_SetText(param_1 + 0x620,0,0);
  CWodTextItem_AppendSpacing(param_1 + 0xd0,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x1e0,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x2f0,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x400,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x510,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x620,1,10);
  CWodTextItem_AppendTextId(param_1 + 0xd0,0x12);
  CWodTextItem_AppendTextId(param_1 + 0x1e0,0x13);
  CWodTextItem_AppendTextId(param_1 + 0x2f0,0x14);
  CWodTextItem_AppendTextId(param_1 + 0x400,0x15);
  CWodTextItem_AppendTextId(param_1 + 0x510,0x16);
  CWodTextItem_AppendTextId(param_1 + 0x620,0x17);
  return;
}


/* ---- disassembly ----
ram:0009b9d2  add -0x8,sp
ram:0009b9d4  st.w lp,0x4[sp]
ram:0009b9d8  st.w r29,0x0[sp]
ram:0009b9dc  mov r6,r29
ram:0009b9de  movea 0xd0,r29,r6
ram:0009b9e2  mov 0x0,r7
ram:0009b9e4  mov 0x0,r8
ram:0009b9e6  jarl 0x00089ca6,lp
ram:0009b9ea  movea 0x1e0,r29,r6
ram:0009b9ee  mov 0x0,r7
ram:0009b9f0  mov 0x0,r8
ram:0009b9f2  jarl 0x00089ca6,lp
ram:0009b9f6  movea 0x2f0,r29,r6
ram:0009b9fa  mov 0x0,r7
ram:0009b9fc  mov 0x0,r8
ram:0009b9fe  jarl 0x00089ca6,lp
ram:0009ba02  movea 0x400,r29,r6
ram:0009ba06  mov 0x0,r7
ram:0009ba08  mov 0x0,r8
ram:0009ba0a  jarl 0x00089ca6,lp
ram:0009ba0e  movea 0x510,r29,r6
ram:0009ba12  mov 0x0,r7
ram:0009ba14  mov 0x0,r8
ram:0009ba16  jarl 0x00089ca6,lp
ram:0009ba1a  movea 0x620,r29,r6
ram:0009ba1e  mov 0x0,r7
ram:0009ba20  mov 0x0,r8
ram:0009ba22  jarl 0x00089ca6,lp
ram:0009ba26  movea 0xd0,r29,r6
ram:0009ba2a  mov 0x1,r7
ram:0009ba2c  mov 0xa,r8
ram:0009ba2e  jarl 0x0008a1ac,lp
ram:0009ba32  movea 0x1e0,r29,r6
ram:0009ba36  mov 0x1,r7
ram:0009ba38  mov 0xa,r8
ram:0009ba3a  jarl 0x0008a1ac,lp
ram:0009ba3e  movea 0x2f0,r29,r6
ram:0009ba42  mov 0x1,r7
ram:0009ba44  mov 0xa,r8
ram:0009ba46  jarl 0x0008a1ac,lp
ram:0009ba4a  movea 0x400,r29,r6
ram:0009ba4e  mov 0x1,r7
ram:0009ba50  mov 0xa,r8
ram:0009ba52  jarl 0x0008a1ac,lp
ram:0009ba56  movea 0x510,r29,r6
ram:0009ba5a  mov 0x1,r7
ram:0009ba5c  mov 0xa,r8
ram:0009ba5e  jarl 0x0008a1ac,lp
ram:0009ba62  movea 0x620,r29,r6
ram:0009ba66  mov 0x1,r7
ram:0009ba68  mov 0xa,r8
ram:0009ba6a  jarl 0x0008a1ac,lp
ram:0009ba6e  movea 0xd0,r29,r6
ram:0009ba72  movea 0x12,r0,r7
ram:0009ba76  jarl 0x00089da2,lp
ram:0009ba7a  movea 0x1e0,r29,r6
ram:0009ba7e  movea 0x13,r0,r7
ram:0009ba82  jarl 0x00089da2,lp
ram:0009ba86  movea 0x2f0,r29,r6
ram:0009ba8a  movea 0x14,r0,r7
ram:0009ba8e  jarl 0x00089da2,lp
ram:0009ba92  movea 0x400,r29,r6
ram:0009ba96  movea 0x15,r0,r7
ram:0009ba9a  jarl 0x00089da2,lp
ram:0009ba9e  movea 0x510,r29,r6
ram:0009baa2  movea 0x16,r0,r7
ram:0009baa6  jarl 0x00089da2,lp
ram:0009baaa  movea 0x620,r29,r6
ram:0009baae  movea 0x17,r0,r7
ram:0009bab2  jarl 0x00089da2,lp
ram:0009bab6  ld.w 0x4[sp],lp
ram:0009baba  ld.w 0x0[sp],r29
ram:0009babe  add 0x8,sp
ram:0009bac0  jmp [lp]
*/
