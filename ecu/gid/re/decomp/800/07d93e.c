// FUN_ram_0007d93e @ ram:0007d93e  (68 bytes)

void FUN_ram_0007d93e(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"DelayA:");
  FUN_ram_0008baa0(param_2,1,0xe);
  FUN_ram_0008b94c(param_2,"DelayB:");
  return;
}


/* ---- disassembly ----
ram:0007d93e  add -0x8,sp
ram:0007d940  st.w lp,0x4[sp]
ram:0007d944  st.w r29,0x0[sp]
ram:0007d948  mov r7,r29
ram:0007d94a  mov r29,r6
ram:0007d94c  mov 0x0,r7
ram:0007d94e  mov 0x0,r8
ram:0007d950  jarl 0x0008b59a,lp
ram:0007d954  mov r29,r6
ram:0007d956  mov 0xd5638,r7
ram:0007d95c  jarl 0x0008b94c,lp
ram:0007d960  mov r29,r6
ram:0007d962  mov 0x1,r7
ram:0007d964  mov 0xe,r8
ram:0007d966  jarl 0x0008baa0,lp
ram:0007d96a  mov r29,r6
ram:0007d96c  mov 0xd5640,r7
ram:0007d972  jarl 0x0008b94c,lp
ram:0007d976  ld.w 0x4[sp],lp
ram:0007d97a  ld.w 0x0[sp],r29
ram:0007d97e  add 0x8,sp
ram:0007d980  jmp [lp]
*/
