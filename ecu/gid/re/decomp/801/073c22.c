// FUN_ram_00073c22 @ ram:00073c22  (28 bytes)

void FUN_ram_00073c22(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00073590();
  FuBC_init(uVar1);
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:00073c22  add -0x4,sp
ram:00073c24  st.w lp,0x0[sp]
ram:00073c28  jarl 0x00073590,lp
ram:00073c2c  mov r10,r6
ram:00073c2e  jarl 0x00073c3e,lp
ram:00073c32  jarl 0x0003ac42,lp
ram:00073c36  ld.w 0x0[sp],lp
ram:00073c3a  add 0x4,sp
ram:00073c3c  jmp [lp]
*/
