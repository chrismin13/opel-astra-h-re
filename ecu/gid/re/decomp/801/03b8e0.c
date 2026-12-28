// FUN_ram_0003b8e0 @ ram:0003b8e0  (52 bytes)

void FUN_ram_0003b8e0(void)

{
  int iVar1;
  
  iVar1 = eeprom_read(0x362,&DAT_ram_03ffa008,0x3f);
  if (iVar1 == 0) {
    FUN_ram_000acc18(&DAT_ram_03ffa008,0,0x3f);
  }
  return;
}


/* ---- disassembly ----
ram:0003b8e0  add -0x4,sp
ram:0003b8e2  st.w lp,0x0[sp]
ram:0003b8e6  mov 0x3ffa008,r7
ram:0003b8ec  movea 0x362,r0,r6
ram:0003b8f0  movea 0x3f,r0,r8
ram:0003b8f4  jarl 0x0006aab0,lp
ram:0003b8f8  cmp r0,r10
ram:0003b8fa  bne 0x0003b90c
ram:0003b8fc  mov 0x3ffa008,r6
ram:0003b902  mov 0x0,r7
ram:0003b904  movea 0x3f,r0,r8
ram:0003b908  jarl 0x000acc18,lp
ram:0003b90c  LAB_ram_0003b90c: ld.w 0x0[sp],lp
ram:0003b910  add 0x4,sp
ram:0003b912  jmp [lp]
*/
