// FUN_ram_000a5cd0 @ ram:000a5cd0  (28 bytes)

void FUN_ram_000a5cd0(undefined2 param_1)

{
  FUN_ram_000a5f76(3,param_1);
  return;
}


/* ---- disassembly ----
ram:000a5cd0  add -0x4,sp
ram:000a5cd2  st.w lp,0x0[sp]
ram:000a5cd6  mov r6,r10
ram:000a5cd8  zxh r10
ram:000a5cda  mov r10,r17
ram:000a5cdc  mov r17,r7
ram:000a5cde  mov 0x3,r6
ram:000a5ce0  jarl 0x000a5f76,lp
ram:000a5ce4  ld.w 0x0[sp],lp
ram:000a5ce8  add 0x4,sp
ram:000a5cea  jmp [lp]
*/
