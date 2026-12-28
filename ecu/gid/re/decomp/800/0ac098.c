// FUN_ram_000ac098 @ ram:000ac098  (112 bytes)

undefined4 FUN_ram_000ac098(void)

{
  int iVar1;
  
  FUN_ram_000a4e4c(2,0);
  FUN_ram_000abec0();
  FUN_ram_000ab642();
  FUN_ram_000ab5ba();
  FUN_ram_000094f4();
  iVar1 = 1;
  do {
    FUN_ram_00008c1c(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  FUN_ram_000ac3b6();
  FUN_ram_000abfa4();
  FUN_ram_000b4b0c();
  FUN_ram_000a4e4c(1,0);
  FUN_ram_000a4e4c(2,1);
  FUN_ram_000a4e4c(0,1);
  FUN_ram_000095c2();
  FUN_ram_000bddb0(0);
  return 0;
}


/* ---- disassembly ----
ram:000ac098  add -0x8,sp
ram:000ac09a  st.w lp,0x4[sp]
ram:000ac09e  st.w r29,0x0[sp]
ram:000ac0a2  mov 0x2,r6
ram:000ac0a4  mov 0x0,r7
ram:000ac0a6  jarl 0x000a4e4c,lp
ram:000ac0aa  jarl 0x000abec0,lp
ram:000ac0ae  jarl 0x000ab642,lp
ram:000ac0b2  jarl 0x000ab5ba,lp
ram:000ac0b6  jarl 0x000094f4,lp
ram:000ac0ba  mov 0x1,r29
ram:000ac0bc  LAB_ram_000ac0bc: mov r29,r6
ram:000ac0be  jarl 0x00008c1c,lp
ram:000ac0c2  add 0x1,r29
ram:000ac0c4  addi -0x14,r29,r0
ram:000ac0c8  blt 0x000ac0bc
ram:000ac0ca  jarl 0x000ac3b6,lp
ram:000ac0ce  jarl 0x000abfa4,lp
ram:000ac0d2  jarl 0x000b4b0c,lp
ram:000ac0d6  mov 0x1,r6
ram:000ac0d8  mov 0x0,r7
ram:000ac0da  jarl 0x000a4e4c,lp
ram:000ac0de  mov 0x2,r6
ram:000ac0e0  mov 0x1,r7
ram:000ac0e2  jarl 0x000a4e4c,lp
ram:000ac0e6  mov 0x0,r6
ram:000ac0e8  mov 0x1,r7
ram:000ac0ea  jarl 0x000a4e4c,lp
ram:000ac0ee  jarl 0x000095c2,lp
ram:000ac0f2  mov 0x0,r6
ram:000ac0f4  jarl 0x000bddb0,lp
ram:000ac0f8  mov 0x0,r11
ram:000ac0fa  mov r11,r10
ram:000ac0fc  ld.w 0x4[sp],lp
ram:000ac100  ld.w 0x0[sp],r29
ram:000ac104  add 0x8,sp
ram:000ac106  jmp [lp]
*/
