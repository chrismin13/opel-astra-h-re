// FUN_ram_00040eaa @ ram:00040eaa  (22 bytes)

void FUN_ram_00040eaa(undefined4 param_1)

{
  dpid_15_heater(param_1);
  return;
}


/* ---- disassembly ----
ram:00040eaa  add -0x4,sp
ram:00040eac  st.w lp,0x0[sp]
ram:00040eb0  mov r6,r10
ram:00040eb2  mov r10,r6
ram:00040eb4  jarl 0x00044526,lp
ram:00040eb8  ld.w 0x0[sp],lp
ram:00040ebc  add 0x4,sp
ram:00040ebe  jmp [lp]
*/
