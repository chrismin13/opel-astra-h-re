// FUN_ram_000a8dea @ ram:000a8dea  (48 bytes)

undefined4 FUN_ram_000a8dea(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00023edc(4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0x15), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a8dea  add -0x4,sp
ram:000a8dec  st.w lp,0x0[sp]
ram:000a8df0  mov 0x4,r6
ram:000a8df2  jarl 0x00023edc,lp
ram:000a8df6  mov r10,r11
ram:000a8df8  cmp r0,r11
ram:000a8dfa  be 0x000a8e0e
ram:000a8dfc  movea 0x15,r0,r6
ram:000a8e00  jarl 0x0000afe6,lp
ram:000a8e04  mov r10,r11
ram:000a8e06  cmp 0x1,r11
ram:000a8e08  bne 0x000a8e0e
ram:000a8e0a  mov 0x1,r11
ram:000a8e0c  br 0x000a8e10
ram:000a8e0e  LAB_ram_000a8e0e: mov 0x0,r11
ram:000a8e10  LAB_ram_000a8e10: mov r11,r10
ram:000a8e12  ld.w 0x0[sp],lp
ram:000a8e16  add 0x4,sp
ram:000a8e18  jmp [lp]
*/
