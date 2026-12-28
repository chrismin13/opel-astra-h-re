// FUN_ram_000acf58 @ ram:000acf58  (112 bytes)

undefined4 FUN_ram_000acf58(void)

{
  int iVar1;
  
  FUN_ram_000a5c16(2,0);
  FUN_ram_000acd80();
  FUN_ram_000ac500();
  FUN_ram_000ac478();
  FUN_ram_000094f4();
  iVar1 = 1;
  do {
    FUN_ram_00008c1c(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  FUN_ram_000ad276();
  FUN_ram_000ace64();
  FUN_ram_000b59cc();
  FUN_ram_000a5c16(1,0);
  FUN_ram_000a5c16(2,1);
  FUN_ram_000a5c16(0,1);
  FUN_ram_000095c2();
  FUN_ram_000bec70(0);
  return 0;
}


/* ---- disassembly ----
ram:000acf58  add -0x8,sp
ram:000acf5a  st.w lp,0x4[sp]
ram:000acf5e  st.w r29,0x0[sp]
ram:000acf62  mov 0x2,r6
ram:000acf64  mov 0x0,r7
ram:000acf66  jarl 0x000a5c16,lp
ram:000acf6a  jarl 0x000acd80,lp
ram:000acf6e  jarl 0x000ac500,lp
ram:000acf72  jarl 0x000ac478,lp
ram:000acf76  jarl 0x000094f4,lp
ram:000acf7a  mov 0x1,r29
ram:000acf7c  LAB_ram_000acf7c: mov r29,r6
ram:000acf7e  jarl 0x00008c1c,lp
ram:000acf82  add 0x1,r29
ram:000acf84  addi -0x14,r29,r0
ram:000acf88  blt 0x000acf7c
ram:000acf8a  jarl 0x000ad276,lp
ram:000acf8e  jarl 0x000ace64,lp
ram:000acf92  jarl 0x000b59cc,lp
ram:000acf96  mov 0x1,r6
ram:000acf98  mov 0x0,r7
ram:000acf9a  jarl 0x000a5c16,lp
ram:000acf9e  mov 0x2,r6
ram:000acfa0  mov 0x1,r7
ram:000acfa2  jarl 0x000a5c16,lp
ram:000acfa6  mov 0x0,r6
ram:000acfa8  mov 0x1,r7
ram:000acfaa  jarl 0x000a5c16,lp
ram:000acfae  jarl 0x000095c2,lp
ram:000acfb2  mov 0x0,r6
ram:000acfb4  jarl 0x000bec70,lp
ram:000acfb8  mov 0x0,r11
ram:000acfba  mov r11,r10
ram:000acfbc  ld.w 0x4[sp],lp
ram:000acfc0  ld.w 0x0[sp],r29
ram:000acfc4  add 0x8,sp
ram:000acfc6  jmp [lp]
*/
