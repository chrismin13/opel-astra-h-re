// Txt_CharWidth @ ram:00047d64  (24 bytes)

/* width of a character in the current font */

undefined2 Txt_CharWidth(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = GUI_GetCharDistX(param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:00047d64  add -0x4,sp
ram:00047d66  st.w lp,0x0[sp]
ram:00047d6a  zxh r7
ram:00047d6c  mov r7,r6
ram:00047d6e  jarl 0x000b1e66,lp
ram:00047d72  ld.w 0x0[sp],lp
ram:00047d76  zxh r10
ram:00047d78  add 0x4,sp
ram:00047d7a  jmp [lp]
*/
