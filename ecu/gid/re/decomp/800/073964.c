// FUN_ram_00073964 @ ram:00073964  (28 bytes)

void FUN_ram_00073964(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000732d2();
  FuBC_init(uVar1);
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:00073964  add -0x4,sp
ram:00073966  st.w lp,0x0[sp]
ram:0007396a  jarl 0x000732d2,lp
ram:0007396e  mov r10,r6
ram:00073970  jarl 0x00073980,lp
ram:00073974  jarl 0x0003aed8,lp
ram:00073978  ld.w 0x0[sp],lp
ram:0007397c  add 0x4,sp
ram:0007397e  jmp [lp]
*/
