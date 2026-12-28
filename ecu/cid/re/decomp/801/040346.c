// dpid_02_wrapper @ ram:00040346  (22 bytes)

/* Calls 09F426 */

void dpid_02_wrapper(undefined4 param_1)

{
  SettingsDB_GetDefaults(param_1);
  return;
}


/* ---- disassembly ----
ram:00040346  add -0x4,sp
ram:00040348  st.w lp,0x0[sp]
ram:0004034c  mov r6,r10
ram:0004034e  mov r10,r6
ram:00040350  jarl 0x0009e514,lp
ram:00040354  ld.w 0x0[sp],lp
ram:00040358  add 0x4,sp
ram:0004035a  jmp [lp]
*/
