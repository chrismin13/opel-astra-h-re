// FUN_ram_00047b4a @ ram:00047b4a  (24 bytes)

void FUN_ram_00047b4a(undefined4 param_1,undefined2 param_2)

{
  FUN_ram_000a5cd0(param_2);
  return;
}


/* ---- disassembly ----
ram:00047b4a  add -0x4,sp
ram:00047b4c  st.w lp,0x0[sp]
ram:00047b50  zxh r7
ram:00047b52  mov r7,r17
ram:00047b54  mov r17,r6
ram:00047b56  jarl 0x000a5cd0,lp
ram:00047b5a  ld.w 0x0[sp],lp
ram:00047b5e  add 0x4,sp
ram:00047b60  jmp [lp]
*/
