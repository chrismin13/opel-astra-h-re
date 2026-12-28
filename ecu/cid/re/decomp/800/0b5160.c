// GUI_ClearKeyBuffer @ ram:000b5160  (22 bytes)

/* Until empty */

void GUI_ClearKeyBuffer(void)

{
  int iVar1;
  
  do {
    iVar1 = GUI_GetKey();
  } while (iVar1 != 0);
  return;
}


/* ---- disassembly ----
ram:000b5160  add -0x4,sp
ram:000b5162  st.w lp,0x0[sp]
ram:000b5166  LAB_ram_000b5166: jarl 0x000b5152,lp
ram:000b516a  cmp r0,r10
ram:000b516c  bne 0x000b5166
ram:000b516e  ld.w 0x0[sp],lp
ram:000b5172  add 0x4,sp
ram:000b5174  jmp [lp]
*/
