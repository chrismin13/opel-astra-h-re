// SettingsDB_dtor @ ram:0009da60  (34 bytes)

/* Destructor */

void SettingsDB_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009da60  add -0x4,sp
ram:0009da62  st.w lp,0x0[sp]
ram:0009da66  mov r6,r10
ram:0009da68  cmp r0,r10
ram:0009da6a  be 0x0009da7a
ram:0009da6c  andi 0x1,r7,r17
ram:0009da70  cmp r0,r17
ram:0009da72  be 0x0009da7a
ram:0009da74  mov r10,r6
ram:0009da76  jarl 0x000b0c1e,lp
ram:0009da7a  LAB_ram_0009da7a: ld.w 0x0[sp],lp
ram:0009da7e  add 0x4,sp
ram:0009da80  jmp [lp]
*/
