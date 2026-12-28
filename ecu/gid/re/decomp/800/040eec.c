// FUN_ram_00040eec @ ram:00040eec  (22 bytes)

void FUN_ram_00040eec(undefined4 param_1)

{
  dpid_18_adc(param_1);
  return;
}


/* ---- disassembly ----
ram:00040eec  add -0x4,sp
ram:00040eee  st.w lp,0x0[sp]
ram:00040ef2  mov r6,r10
ram:00040ef4  mov r10,r6
ram:00040ef6  jarl 0x0002386c,lp
ram:00040efa  ld.w 0x0[sp],lp
ram:00040efe  add 0x4,sp
ram:00040f00  jmp [lp]
*/
