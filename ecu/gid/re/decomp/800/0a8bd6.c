// FUN_ram_000a8bd6 @ ram:000a8bd6  (34 bytes)

bool FUN_ram_000a8bd6(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0000afe6(7);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a8bd6  add -0x4,sp
ram:000a8bd8  st.w lp,0x0[sp]
ram:000a8bdc  mov 0x7,r6
ram:000a8bde  jarl 0x0000afe6,lp
ram:000a8be2  mov r10,r11
ram:000a8be4  cmp 0x1,r11
ram:000a8be6  bne 0x000a8bec
ram:000a8be8  mov 0x1,r11
ram:000a8bea  br 0x000a8bee
ram:000a8bec  LAB_ram_000a8bec: mov 0x0,r11
ram:000a8bee  LAB_ram_000a8bee: mov r11,r10
ram:000a8bf0  ld.w 0x0[sp],lp
ram:000a8bf4  add 0x4,sp
ram:000a8bf6  jmp [lp]
*/
