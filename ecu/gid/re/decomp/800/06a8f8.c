// eeprom_shutdown @ ram:0006a8f8  (36 bytes)

/* Flush before power down */

void eeprom_shutdown(void)

{
  DAT_ram_01029d8c = 1;
  FUN_ram_0003a638(0xa1,0,0);
  return;
}


/* ---- disassembly ----
ram:0006a8f8  add -0x4,sp
ram:0006a8fa  st.w lp,0x0[sp]
ram:0006a8fe  mov 0x1,r17
ram:0006a900  movhi 0x103,r0,r1
ram:0006a904  st.b r17,-0x6274[r1]
ram:0006a908  movea 0xa1,r0,r6
ram:0006a90c  mov 0x0,r7
ram:0006a90e  mov 0x0,r8
ram:0006a910  jarl 0x0003a638,lp
ram:0006a914  ld.w 0x0[sp],lp
ram:0006a918  add 0x4,sp
ram:0006a91a  jmp [lp]
*/
