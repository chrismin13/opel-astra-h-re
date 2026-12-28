// FUN_ram_00050d54 @ ram:00050d54  (32 bytes)

void FUN_ram_00050d54(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000398a8(param_2);
  cs_post_message(0x103,0,0);
  return;
}


/* ---- disassembly ----
ram:00050d54  add -0x4,sp
ram:00050d56  st.w lp,0x0[sp]
ram:00050d5a  mov r7,r6
ram:00050d5c  jarl 0x000398a8,lp
ram:00050d60  movea 0x103,r0,r6
ram:00050d64  mov 0x0,r7
ram:00050d66  mov 0x0,r8
ram:00050d68  jarl 0x0003a250,lp
ram:00050d6c  ld.w 0x0[sp],lp
ram:00050d70  add 0x4,sp
ram:00050d72  jmp [lp]
*/
