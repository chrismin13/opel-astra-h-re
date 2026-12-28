// CWodTextItem_AppendNewline @ ram:00089dd0  (28 bytes)

/* Appends the constant at D8912 (line break) */

void CWodTextItem_AppendNewline(undefined4 param_1)

{
  CWodTextItem_AppendUtf16Z(param_1,&DAT_ram_000d42a6);
  return;
}


/* ---- disassembly ----
ram:00089dd0  add -0x4,sp
ram:00089dd2  st.w lp,0x0[sp]
ram:00089dd6  mov r6,r10
ram:00089dd8  mov r10,r6
ram:00089dda  mov 0xd42a6,r7
ram:00089de0  jarl 0x0008a0ce,lp
ram:00089de4  ld.w 0x0[sp],lp
ram:00089de8  add 0x4,sp
ram:00089dea  jmp [lp]
*/
