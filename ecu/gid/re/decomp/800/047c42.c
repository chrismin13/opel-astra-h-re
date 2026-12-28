// FUN_ram_00047c42 @ ram:00047c42  (24 bytes)

void FUN_ram_00047c42(undefined4 param_1,undefined2 param_2)

{
  FUN_ram_000a4f06(param_2);
  return;
}


/* ---- disassembly ----
ram:00047c42  add -0x4,sp
ram:00047c44  st.w lp,0x0[sp]
ram:00047c48  zxh r7
ram:00047c4a  mov r7,r17
ram:00047c4c  mov r17,r6
ram:00047c4e  jarl 0x000a4f06,lp
ram:00047c52  ld.w 0x0[sp],lp
ram:00047c56  add 0x4,sp
ram:00047c58  jmp [lp]
*/
