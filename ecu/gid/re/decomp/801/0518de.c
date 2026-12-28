// FUN_ram_000518de @ ram:000518de  (28 bytes)

void FUN_ram_000518de(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00050760();
  FUN_ram_00050da2(uVar1);
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:000518de  add -0x4,sp
ram:000518e0  st.w lp,0x0[sp]
ram:000518e4  jarl 0x00050760,lp
ram:000518e8  mov r10,r6
ram:000518ea  jarl 0x00050da2,lp
ram:000518ee  jarl 0x0003ac42,lp
ram:000518f2  ld.w 0x0[sp],lp
ram:000518f6  add 0x4,sp
ram:000518f8  jmp [lp]
*/
