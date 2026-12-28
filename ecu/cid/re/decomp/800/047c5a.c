// Txt_CharWidth @ ram:00047c5a  (24 bytes)

/* width of a character in the current font */

undefined2 Txt_CharWidth(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = GUI_GetCharDistX(param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:00047c5a  add -0x4,sp
ram:00047c5c  st.w lp,0x0[sp]
ram:00047c60  zxh r7
ram:00047c62  mov r7,r6
ram:00047c64  jarl 0x000b0fb6,lp
ram:00047c68  ld.w 0x0[sp],lp
ram:00047c6c  zxh r10
ram:00047c6e  add 0x4,sp
ram:00047c70  jmp [lp]
*/
