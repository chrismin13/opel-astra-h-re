// FUN_ram_00040bcc @ ram:00040bcc  (22 bytes)

void FUN_ram_00040bcc(undefined4 param_1)

{
  FUN_ram_00074d98(param_1);
  return;
}


/* ---- disassembly ----
ram:00040bcc  add -0x4,sp
ram:00040bce  st.w lp,0x0[sp]
ram:00040bd2  mov r6,r10
ram:00040bd4  mov r10,r6
ram:00040bd6  jarl 0x00074d98,lp
ram:00040bda  ld.w 0x0[sp],lp
ram:00040bde  add 0x4,sp
ram:00040be0  jmp [lp]
*/
