// CSettingsItem_dtor @ ram:00096460  (34 bytes)

/* Destructor */

void CSettingsItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096460  add -0x4,sp
ram:00096462  st.w lp,0x0[sp]
ram:00096466  mov r6,r10
ram:00096468  cmp r0,r10
ram:0009646a  be 0x0009647a
ram:0009646c  andi 0x1,r7,r17
ram:00096470  cmp r0,r17
ram:00096472  be 0x0009647a
ram:00096474  mov r10,r6
ram:00096476  jarl 0x000b0c1e,lp
ram:0009647a  LAB_ram_0009647a: ld.w 0x0[sp],lp
ram:0009647e  add 0x4,sp
ram:00096480  jmp [lp]
*/
