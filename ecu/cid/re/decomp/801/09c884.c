// CSystemSettingsPage_SetTexts @ ram:0009c884  (240 bytes)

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
ram:0009c884  add -0x8,sp
ram:0009c886  st.w lp,0x4[sp]
ram:0009c88a  st.w r29,0x0[sp]
ram:0009c88e  mov r6,r29
ram:0009c890  movea 0xd0,r29,r6
ram:0009c894  mov 0x0,r7
ram:0009c896  mov 0x0,r8
ram:0009c898  jarl 0x0008a754,lp
ram:0009c89c  movea 0x1e0,r29,r6
ram:0009c8a0  mov 0x0,r7
ram:0009c8a2  mov 0x0,r8
ram:0009c8a4  jarl 0x0008a754,lp
ram:0009c8a8  movea 0x2f0,r29,r6
ram:0009c8ac  mov 0x0,r7
ram:0009c8ae  mov 0x0,r8
ram:0009c8b0  jarl 0x0008a754,lp
ram:0009c8b4  movea 0x400,r29,r6
ram:0009c8b8  mov 0x0,r7
ram:0009c8ba  mov 0x0,r8
ram:0009c8bc  jarl 0x0008a754,lp
ram:0009c8c0  movea 0x510,r29,r6
ram:0009c8c4  mov 0x0,r7
ram:0009c8c6  mov 0x0,r8
ram:0009c8c8  jarl 0x0008a754,lp
ram:0009c8cc  movea 0x620,r29,r6
ram:0009c8d0  mov 0x0,r7
ram:0009c8d2  mov 0x0,r8
ram:0009c8d4  jarl 0x0008a754,lp
ram:0009c8d8  movea 0xd0,r29,r6
ram:0009c8dc  mov 0x1,r7
ram:0009c8de  mov 0xa,r8
ram:0009c8e0  jarl 0x0008ac5a,lp
ram:0009c8e4  movea 0x1e0,r29,r6
ram:0009c8e8  mov 0x1,r7
ram:0009c8ea  mov 0xa,r8
ram:0009c8ec  jarl 0x0008ac5a,lp
ram:0009c8f0  movea 0x2f0,r29,r6
ram:0009c8f4  mov 0x1,r7
ram:0009c8f6  mov 0xa,r8
ram:0009c8f8  jarl 0x0008ac5a,lp
ram:0009c8fc  movea 0x400,r29,r6
ram:0009c900  mov 0x1,r7
ram:0009c902  mov 0xa,r8
ram:0009c904  jarl 0x0008ac5a,lp
ram:0009c908  movea 0x510,r29,r6
ram:0009c90c  mov 0x1,r7
ram:0009c90e  mov 0xa,r8
ram:0009c910  jarl 0x0008ac5a,lp
ram:0009c914  movea 0x620,r29,r6
ram:0009c918  mov 0x1,r7
ram:0009c91a  mov 0xa,r8
ram:0009c91c  jarl 0x0008ac5a,lp
ram:0009c920  movea 0xd0,r29,r6
ram:0009c924  movea 0x12,r0,r7
ram:0009c928  jarl 0x0008a850,lp
ram:0009c92c  movea 0x1e0,r29,r6
ram:0009c930  movea 0x13,r0,r7
ram:0009c934  jarl 0x0008a850,lp
ram:0009c938  movea 0x2f0,r29,r6
ram:0009c93c  movea 0x14,r0,r7
ram:0009c940  jarl 0x0008a850,lp
ram:0009c944  movea 0x400,r29,r6
ram:0009c948  movea 0x15,r0,r7
ram:0009c94c  jarl 0x0008a850,lp
ram:0009c950  movea 0x510,r29,r6
ram:0009c954  movea 0x16,r0,r7
ram:0009c958  jarl 0x0008a850,lp
ram:0009c95c  movea 0x620,r29,r6
ram:0009c960  movea 0x17,r0,r7
ram:0009c964  jarl 0x0008a850,lp
ram:0009c968  ld.w 0x4[sp],lp
ram:0009c96c  ld.w 0x0[sp],r29
ram:0009c970  add 0x8,sp
ram:0009c972  jmp [lp]
*/
