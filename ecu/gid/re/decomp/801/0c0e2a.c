// FUN_ram_000c0e2a @ ram:000c0e2a  (36 bytes)

void FUN_ram_000c0e2a(undefined4 param_1)

{
  FUN_ram_000c0db2(0x20008,param_1);
  return;
}


/* ---- disassembly ----
ram:000c0e2a  add -0x8,sp
ram:000c0e2c  st.w lp,0x4[sp]
ram:000c0e30  st.w r28,0x0[sp]
ram:000c0e34  mov sp,r28
ram:000c0e36  mov r6,r7
ram:000c0e38  mov 0x20008,r6
ram:000c0e3e  jarl 0x000c0db2,lp
ram:000c0e42  ld.w 0x4[sp],lp
ram:000c0e46  ld.w 0x0[sp],r28
ram:000c0e4a  add 0x8,sp
ram:000c0e4c  jmp [lp]
*/
