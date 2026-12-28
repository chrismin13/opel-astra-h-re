// FUN_ram_00040f18 @ ram:00040f18  (32 bytes)

void FUN_ram_00040f18(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = dpid_5E_theft();
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:00040f18  add -0x8,sp
ram:00040f1a  st.w lp,0x4[sp]
ram:00040f1e  st.w r29,0x0[sp]
ram:00040f22  mov r6,r29
ram:00040f24  jarl 0x00021148,lp
ram:00040f28  st.b r10,0x0[r29]
ram:00040f2c  ld.w 0x4[sp],lp
ram:00040f30  ld.w 0x0[sp],r29
ram:00040f34  add 0x8,sp
ram:00040f36  jmp [lp]
*/
