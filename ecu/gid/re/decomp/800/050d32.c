// FUN_ram_00050d32 @ ram:00050d32  (32 bytes)

void FUN_ram_00050d32(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_00039b4a(param_2);
  cs_post_message(0x103,0,0);
  return;
}


/* ---- disassembly ----
ram:00050d32  add -0x4,sp
ram:00050d34  st.w lp,0x0[sp]
ram:00050d38  mov r7,r6
ram:00050d3a  jarl 0x00039b4a,lp
ram:00050d3e  movea 0x103,r0,r6
ram:00050d42  mov 0x0,r7
ram:00050d44  mov 0x0,r8
ram:00050d46  jarl 0x0003a4e6,lp
ram:00050d4a  ld.w 0x0[sp],lp
ram:00050d4e  add 0x4,sp
ram:00050d50  jmp [lp]
*/
