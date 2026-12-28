// FUN_ram_000bff6a @ ram:000bff6a  (36 bytes)

void FUN_ram_000bff6a(undefined4 param_1)

{
  FUN_ram_000bfef2(0x20008,param_1);
  return;
}


/* ---- disassembly ----
ram:000bff6a  add -0x8,sp
ram:000bff6c  st.w lp,0x4[sp]
ram:000bff70  st.w r28,0x0[sp]
ram:000bff74  mov sp,r28
ram:000bff76  mov r6,r7
ram:000bff78  mov 0x20008,r6
ram:000bff7e  jarl 0x000bfef2,lp
ram:000bff82  ld.w 0x4[sp],lp
ram:000bff86  ld.w 0x0[sp],r28
ram:000bff8a  add 0x8,sp
ram:000bff8c  jmp [lp]
*/
