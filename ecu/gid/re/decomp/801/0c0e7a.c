// FUN_ram_000c0e7a @ ram:000c0e7a  (36 bytes)

void FUN_ram_000c0e7a(undefined4 param_1)

{
  FUN_ram_000c0db2(0x20005,param_1);
  return;
}


/* ---- disassembly ----
ram:000c0e7a  add -0x8,sp
ram:000c0e7c  st.w lp,0x4[sp]
ram:000c0e80  st.w r28,0x0[sp]
ram:000c0e84  mov sp,r28
ram:000c0e86  mov r6,r7
ram:000c0e88  mov 0x20005,r6
ram:000c0e8e  jarl 0x000c0db2,lp
ram:000c0e92  ld.w 0x4[sp],lp
ram:000c0e96  ld.w 0x0[sp],r28
ram:000c0e9a  add 0x8,sp
ram:000c0e9c  jmp [lp]
*/
