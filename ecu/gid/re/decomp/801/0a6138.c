// FUN_ram_000a6138 @ ram:000a6138  (26 bytes)

void FUN_ram_000a6138(undefined1 param_1)

{
  FUN_ram_000b54c8(param_1);
  return;
}


/* ---- disassembly ----
ram:000a6138  add -0x4,sp
ram:000a613a  st.w lp,0x0[sp]
ram:000a613e  mov r6,r10
ram:000a6140  zxb r10
ram:000a6142  mov r10,r17
ram:000a6144  mov r17,r6
ram:000a6146  jarl 0x000b54c8,lp
ram:000a614a  ld.w 0x0[sp],lp
ram:000a614e  add 0x4,sp
ram:000a6150  jmp [lp]
*/
