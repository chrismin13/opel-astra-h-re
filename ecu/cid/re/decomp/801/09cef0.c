// CSettingsMenuEntry_dtor @ ram:0009cef0  (34 bytes)

/* Destructor */

void CSettingsMenuEntry_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009cef0  add -0x4,sp
ram:0009cef2  st.w lp,0x0[sp]
ram:0009cef6  mov r6,r10
ram:0009cef8  cmp r0,r10
ram:0009cefa  be 0x0009cf0a
ram:0009cefc  andi 0x1,r7,r17
ram:0009cf00  cmp r0,r17
ram:0009cf02  be 0x0009cf0a
ram:0009cf04  mov r10,r6
ram:0009cf06  jarl 0x000b0c1e,lp
ram:0009cf0a  LAB_ram_0009cf0a: ld.w 0x0[sp],lp
ram:0009cf0e  add 0x4,sp
ram:0009cf10  jmp [lp]
*/
