// FUN_ram_00087a7e @ ram:00087a7e  (28 bytes)

void FUN_ram_00087a7e(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00087a9a();
  FUN_ram_000893d4(uVar1);
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:00087a7e  add -0x4,sp
ram:00087a80  st.w lp,0x0[sp]
ram:00087a84  jarl 0x00087a9a,lp
ram:00087a88  mov r10,r6
ram:00087a8a  jarl 0x000893d4,lp
ram:00087a8e  jarl 0x0003aed8,lp
ram:00087a92  ld.w 0x0[sp],lp
ram:00087a96  add 0x4,sp
ram:00087a98  jmp [lp]
*/
