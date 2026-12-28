// dpid_02_wrapper @ ram:000402ca  (22 bytes)

/* Calls 09F426 */

void dpid_02_wrapper(undefined4 param_1)

{
  SettingsDB_GetDefaults(param_1);
  return;
}


/* ---- disassembly ----
ram:000402ca  add -0x4,sp
ram:000402cc  st.w lp,0x0[sp]
ram:000402d0  mov r6,r10
ram:000402d2  mov r10,r6
ram:000402d4  jarl 0x0009d662,lp
ram:000402d8  ld.w 0x0[sp],lp
ram:000402dc  add 0x4,sp
ram:000402de  jmp [lp]
*/
