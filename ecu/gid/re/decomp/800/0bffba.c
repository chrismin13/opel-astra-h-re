// FUN_ram_000bffba @ ram:000bffba  (36 bytes)

void FUN_ram_000bffba(undefined4 param_1)

{
  FUN_ram_000bfef2(0x20005,param_1);
  return;
}


/* ---- disassembly ----
ram:000bffba  add -0x8,sp
ram:000bffbc  st.w lp,0x4[sp]
ram:000bffc0  st.w r28,0x0[sp]
ram:000bffc4  mov sp,r28
ram:000bffc6  mov r6,r7
ram:000bffc8  mov 0x20005,r6
ram:000bffce  jarl 0x000bfef2,lp
ram:000bffd2  ld.w 0x4[sp],lp
ram:000bffd6  ld.w 0x0[sp],r28
ram:000bffda  add 0x8,sp
ram:000bffdc  jmp [lp]
*/
