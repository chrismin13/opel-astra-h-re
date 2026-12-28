// FUN_ram_000c0e9e @ ram:000c0e9e  (38 bytes)

void FUN_ram_000c0e9e(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000c0db2(0x30006,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000c0e9e  add -0x8,sp
ram:000c0ea0  st.w lp,0x4[sp]
ram:000c0ea4  st.w r28,0x0[sp]
ram:000c0ea8  mov sp,r28
ram:000c0eaa  mov r7,r8
ram:000c0eac  mov r6,r7
ram:000c0eae  mov 0x30006,r6
ram:000c0eb4  jarl 0x000c0db2,lp
ram:000c0eb8  ld.w 0x4[sp],lp
ram:000c0ebc  ld.w 0x0[sp],r28
ram:000c0ec0  add 0x8,sp
ram:000c0ec2  jmp [lp]
*/
