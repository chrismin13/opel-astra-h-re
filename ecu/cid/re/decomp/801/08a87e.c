// CWodTextItem_AppendNewline @ ram:0008a87e  (28 bytes)

/* Appends the constant at D8912 (line break) */

void CWodTextItem_AppendNewline(undefined4 param_1)

{
  CWodTextItem_AppendUtf16Z(param_1,&DAT_ram_000d5436);
  return;
}


/* ---- disassembly ----
ram:0008a87e  add -0x4,sp
ram:0008a880  st.w lp,0x0[sp]
ram:0008a884  mov r6,r10
ram:0008a886  mov r10,r6
ram:0008a888  mov 0xd5436,r7
ram:0008a88e  jarl 0x0008ab7c,lp
ram:0008a892  ld.w 0x0[sp],lp
ram:0008a896  add 0x4,sp
ram:0008a898  jmp [lp]
*/
