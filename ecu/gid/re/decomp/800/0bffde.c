// FUN_ram_000bffde @ ram:000bffde  (38 bytes)

void FUN_ram_000bffde(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000bfef2(0x30006,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000bffde  add -0x8,sp
ram:000bffe0  st.w lp,0x4[sp]
ram:000bffe4  st.w r28,0x0[sp]
ram:000bffe8  mov sp,r28
ram:000bffea  mov r7,r8
ram:000bffec  mov r6,r7
ram:000bffee  mov 0x30006,r6
ram:000bfff4  jarl 0x000bfef2,lp
ram:000bfff8  ld.w 0x4[sp],lp
ram:000bfffc  ld.w 0x0[sp],r28
ram:000c0000  add 0x8,sp
ram:000c0002  jmp [lp]
*/
