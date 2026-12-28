// FUN_ram_000a97ba @ ram:000a97ba  (58 bytes)

void FUN_ram_000a97ba(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uStack_5;
  
  uVar1 = FUN_ram_000a9eda(6);
  if (((uVar1 & 2) == 0) && (iVar2 = FUN_ram_00037fca(&DAT_ram_0107155c,&uStack_5), iVar2 != 0)) {
    FUN_ram_000a9e68(3,uStack_5);
  }
  return;
}


/* ---- disassembly ----
ram:000a97ba  add -0x8,sp
ram:000a97bc  st.w lp,0x4[sp]
ram:000a97c0  mov 0x6,r6
ram:000a97c2  jarl 0x000a9eda,lp
ram:000a97c6  andi 0x2,r10,r10
ram:000a97ca  cmp r0,r10
ram:000a97cc  bne 0x000a97ec
ram:000a97ce  mov 0x107155c,r6
ram:000a97d4  movea 0x3,sp,r7
ram:000a97d8  jarl 0x00037fca,lp
ram:000a97dc  cmp r0,r10
ram:000a97de  be 0x000a97ec
ram:000a97e0  ld.bu 0x3[sp],r17
ram:000a97e4  mov r17,r7
ram:000a97e6  mov 0x3,r6
ram:000a97e8  jarl 0x000a9e68,lp
ram:000a97ec  LAB_ram_000a97ec: ld.w 0x4[sp],lp
ram:000a97f0  add 0x8,sp
ram:000a97f2  jmp [lp]
*/
