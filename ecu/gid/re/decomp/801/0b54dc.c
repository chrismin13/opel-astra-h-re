// FUN_ram_000b54dc @ ram:000b54dc  (62 bytes)

void FUN_ram_000b54dc(void)

{
  int iVar1;
  
  iVar1 = eeprom_read(0x2f4,&DAT_ram_010027f8,0xc);
  if (iVar1 == 0) {
    FUN_ram_0002ea64(DAT_ram_01000010,1);
    log_printf("TheftProtection: EEPROM read failed");
  }
  FUN_ram_00020494();
  return;
}


/* ---- disassembly ----
ram:000b54dc  add -0x4,sp
ram:000b54de  st.w lp,0x0[sp]
ram:000b54e2  mov 0x10027f8,r7
ram:000b54e8  movea 0x2f4,r0,r6
ram:000b54ec  mov 0xc,r8
ram:000b54ee  jarl 0x0006aab0,lp
ram:000b54f2  cmp r0,r10
ram:000b54f4  bne 0x000b550e
ram:000b54f6  movhi 0x100,r0,r6
ram:000b54fa  ld.w 0x10[r6],r6
ram:000b54fe  mov 0x1,r7
ram:000b5500  jarl 0x0002ea64,lp
ram:000b5504  mov 0xf2298,r6
ram:000b550a  jarl 0x0002eac0,lp
ram:000b550e  LAB_ram_000b550e: jarl 0x00020494,lp
ram:000b5512  ld.w 0x0[sp],lp
ram:000b5516  add 0x4,sp
ram:000b5518  jmp [lp]
*/
