// CBcFunction_GetTextLength @ ram:0006f984  (32 bytes)

/* Length of the value text */

undefined1 CBcFunction_GetTextLength(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = strlen(param_1 + 0xc);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f984  add -0x4,sp
ram:0006f986  st.w lp,0x0[sp]
ram:0006f98a  mov r6,r10
ram:0006f98c  movea 0xc,r10,r6
ram:0006f990  jarl 0x000b8f12,lp
ram:0006f994  mov r10,r11
ram:0006f996  zxb r11
ram:0006f998  zxb r11
ram:0006f99a  mov r11,r10
ram:0006f99c  ld.w 0x0[sp],lp
ram:0006f9a0  add 0x4,sp
ram:0006f9a2  jmp [lp]
*/
