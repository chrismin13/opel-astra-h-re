// FUN_ram_000a52c0 @ ram:000a52c0  (26 bytes)

void FUN_ram_000a52c0(undefined1 param_1)

{
  FUN_ram_000b4608(param_1);
  return;
}


/* ---- disassembly ----
ram:000a52c0  add -0x4,sp
ram:000a52c2  st.w lp,0x0[sp]
ram:000a52c6  mov r6,r10
ram:000a52c8  zxb r10
ram:000a52ca  mov r10,r17
ram:000a52cc  mov r17,r6
ram:000a52ce  jarl 0x000b4608,lp
ram:000a52d2  ld.w 0x0[sp],lp
ram:000a52d6  add 0x4,sp
ram:000a52d8  jmp [lp]
*/
