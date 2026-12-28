// FUN_ram_000a46fc @ ram:000a46fc  (28 bytes)

void FUN_ram_000a46fc(void)

{
  FUN_ram_0003ac94(0xbd,0xd);
  FUN_ram_000a410e();
  return;
}


/* ---- disassembly ----
ram:000a46fc  add -0x4,sp
ram:000a46fe  st.w lp,0x0[sp]
ram:000a4702  movea 0xbd,r0,r6
ram:000a4706  mov 0xd,r7
ram:000a4708  jarl 0x0003ac94,lp
ram:000a470c  jarl 0x000a410e,lp
ram:000a4710  ld.w 0x0[sp],lp
ram:000a4714  add 0x4,sp
ram:000a4716  jmp [lp]
*/
