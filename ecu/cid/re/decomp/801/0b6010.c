// GUI_ClearKeyBuffer @ ram:000b6010  (22 bytes)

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
ram:000b6010  add -0x4,sp
ram:000b6012  st.w lp,0x0[sp]
ram:000b6016  LAB_ram_000b6016: jarl 0x000b6002,lp
ram:000b601a  cmp r0,r10
ram:000b601c  bne 0x000b6016
ram:000b601e  ld.w 0x0[sp],lp
ram:000b6022  add 0x4,sp
ram:000b6024  jmp [lp]
*/
