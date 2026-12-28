// FUN_ram_000430d4 @ ram:000430d4  (30 bytes)

undefined4 FUN_ram_000430d4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00042984();
  uVar2 = FUN_ram_000482e0(iVar1 + 0x90);
  return uVar2;
}


/* ---- disassembly ----
ram:000430d4  add -0x4,sp
ram:000430d6  st.w lp,0x0[sp]
ram:000430da  jarl 0x00042984,lp
ram:000430de  movea 0x90,r10,r6
ram:000430e2  jarl 0x000482e0,lp
ram:000430e6  mov r10,r11
ram:000430e8  mov r11,r10
ram:000430ea  ld.w 0x0[sp],lp
ram:000430ee  add 0x4,sp
ram:000430f0  jmp [lp]
*/
