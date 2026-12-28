// FUN_ram_00040ca8 @ ram:00040ca8  (22 bytes)

void FUN_ram_00040ca8(undefined4 param_1)

{
  dpid_18_adc(param_1);
  return;
}


/* ---- disassembly ----
ram:00040ca8  add -0x4,sp
ram:00040caa  st.w lp,0x0[sp]
ram:00040cae  mov r6,r10
ram:00040cb0  mov r10,r6
ram:00040cb2  jarl 0x0002387e,lp
ram:00040cb6  ld.w 0x0[sp],lp
ram:00040cba  add 0x4,sp
ram:00040cbc  jmp [lp]
*/
