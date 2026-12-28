// FUN_ram_00099f26 @ ram:00099f26  (28 bytes)

void FUN_ram_00099f26(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00097636();
  FUN_ram_00099f42(uVar1);
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:00099f26  add -0x4,sp
ram:00099f28  st.w lp,0x0[sp]
ram:00099f2c  jarl 0x00097636,lp
ram:00099f30  mov r10,r6
ram:00099f32  jarl 0x00099f42,lp
ram:00099f36  jarl 0x0003aed8,lp
ram:00099f3a  ld.w 0x0[sp],lp
ram:00099f3e  add 0x4,sp
ram:00099f40  jmp [lp]
*/
