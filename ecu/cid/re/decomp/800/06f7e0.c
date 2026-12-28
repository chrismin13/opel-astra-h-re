// CBcFunction_GetTextLength @ ram:0006f7e0  (32 bytes)

/* Length of the value text */

undefined1 CBcFunction_GetTextLength(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = strlen(param_1 + 0xc);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f7e0  add -0x4,sp
ram:0006f7e2  st.w lp,0x0[sp]
ram:0006f7e6  mov r6,r10
ram:0006f7e8  movea 0xc,r10,r6
ram:0006f7ec  jarl 0x000b8062,lp
ram:0006f7f0  mov r10,r11
ram:0006f7f2  zxb r11
ram:0006f7f4  zxb r11
ram:0006f7f6  mov r11,r10
ram:0006f7f8  ld.w 0x0[sp],lp
ram:0006f7fc  add 0x4,sp
ram:0006f7fe  jmp [lp]
*/
