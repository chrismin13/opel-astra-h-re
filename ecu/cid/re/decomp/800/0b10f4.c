// GUIPROP_IsInFont @ ram:000b10f4  (32 bytes)

/* True when the font has the character */

bool GUIPROP_IsInFont(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = GUIPROP_FindChar(*(undefined4 *)(param_1 + 0x18),param_2);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000b10f4  add -0x4,sp
ram:000b10f6  st.w lp,0x0[sp]
ram:000b10fa  ld.w 0x18[r6],r6
ram:000b10fe  andi 0xffff,r7,r7
ram:000b1102  jarl 0x000b10ca,lp
ram:000b1106  ld.w 0x0[sp],lp
ram:000b110a  cmp r0,r10
ram:000b110c  setfne r10
ram:000b1110  add 0x4,sp
ram:000b1112  jmp [lp]
*/
