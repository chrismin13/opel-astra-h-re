// FUN_ram_000bff3e @ ram:000bff3e  (44 bytes)

void FUN_ram_000bff3e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000bfef2(0x40012,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bff3e  add -0x8,sp
ram:000bff40  st.w lp,0x4[sp]
ram:000bff44  st.w r28,0x0[sp]
ram:000bff48  mov sp,r28
ram:000bff4a  mov r8,r10
ram:000bff4c  mov r7,r9
ram:000bff4e  mov r9,r8
ram:000bff50  mov r10,r9
ram:000bff52  mov r6,r7
ram:000bff54  mov 0x40012,r6
ram:000bff5a  jarl 0x000bfef2,lp
ram:000bff5e  ld.w 0x4[sp],lp
ram:000bff62  ld.w 0x0[sp],r28
ram:000bff66  add 0x8,sp
ram:000bff68  jmp [lp]
*/
