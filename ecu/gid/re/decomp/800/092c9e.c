// FUN_ram_00092c9e @ ram:00092c9e  (28 bytes)

void FUN_ram_00092c9e(void)

{
  undefined4 uVar1;
  
  uVar1 = FuMain_get();
  FUN_ram_00092d5a(uVar1);
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:00092c9e  add -0x4,sp
ram:00092ca0  st.w lp,0x0[sp]
ram:00092ca4  jarl 0x00092770,lp
ram:00092ca8  mov r10,r6
ram:00092caa  jarl 0x00092d5a,lp
ram:00092cae  jarl 0x0003aed8,lp
ram:00092cb2  ld.w 0x0[sp],lp
ram:00092cb6  add 0x4,sp
ram:00092cb8  jmp [lp]
*/
