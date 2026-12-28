// CFuMain_OnCursor @ ram:0009233c  (40 bytes)

/* Remembers the last tab */

void CFuMain_OnCursor(int param_1,undefined1 param_2,undefined1 param_3)

{
  FuMain_store_last_tab(param_1 + 0x74,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:0009233c  add -0x4,sp
ram:0009233e  st.w lp,0x0[sp]
ram:00092342  mov r6,r12
ram:00092344  mov r7,r10
ram:00092346  zxb r10
ram:00092348  mov r8,r11
ram:0009234a  zxb r11
ram:0009234c  movea 0x74,r12,r6
ram:00092350  mov r10,r17
ram:00092352  mov r17,r7
ram:00092354  mov r11,r16
ram:00092356  mov r16,r8
ram:00092358  jarl 0x000932ac,lp
ram:0009235c  ld.w 0x0[sp],lp
ram:00092360  add 0x4,sp
ram:00092362  jmp [lp]
*/
