// FUN_ram_00040ed6 @ ram:00040ed6  (22 bytes)

void FUN_ram_00040ed6(undefined4 param_1)

{
  dpid_17_adc(param_1);
  return;
}


/* ---- disassembly ----
ram:00040ed6  add -0x4,sp
ram:00040ed8  st.w lp,0x0[sp]
ram:00040edc  mov r6,r10
ram:00040ede  mov r10,r6
ram:00040ee0  jarl 0x000237ec,lp
ram:00040ee4  ld.w 0x0[sp],lp
ram:00040ee8  add 0x4,sp
ram:00040eea  jmp [lp]
*/
