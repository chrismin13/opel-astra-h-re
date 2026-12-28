// FUN_ram_000a97f4 @ ram:000a97f4  (56 bytes)

void FUN_ram_000a97f4(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_000a9eda(4);
  FUN_ram_0003813e(&DAT_ram_0107156c,uVar2);
  bVar1 = FUN_ram_000a9eda(5);
  DAT_ram_01041990 = DAT_ram_01041990 | bVar1;
  return;
}


/* ---- disassembly ----
ram:000a97f4  add -0x4,sp
ram:000a97f6  st.w lp,0x0[sp]
ram:000a97fa  mov 0x4,r6
ram:000a97fc  jarl 0x000a9eda,lp
ram:000a9800  mov r10,r7
ram:000a9802  mov 0x107156c,r6
ram:000a9808  jarl 0x0003813e,lp
ram:000a980c  mov 0x5,r6
ram:000a980e  jarl 0x000a9eda,lp
ram:000a9812  mov r10,r12
ram:000a9814  mov 0x1041990,r11
ram:000a981a  ld.bu 0x0[r11],r10
ram:000a981e  or r12,r10
ram:000a9820  st.b r10,0x0[r11]
ram:000a9824  ld.w 0x0[sp],lp
ram:000a9828  add 0x4,sp
ram:000a982a  jmp [lp]
*/
