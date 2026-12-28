// FUN_ram_000a9c62 @ ram:000a9c62  (48 bytes)

undefined4 FUN_ram_000a9c62(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00023f14(4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0x15), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a9c62  add -0x4,sp
ram:000a9c64  st.w lp,0x0[sp]
ram:000a9c68  mov 0x4,r6
ram:000a9c6a  jarl 0x00023f14,lp
ram:000a9c6e  mov r10,r11
ram:000a9c70  cmp r0,r11
ram:000a9c72  be 0x000a9c86
ram:000a9c74  movea 0x15,r0,r6
ram:000a9c78  jarl 0x0000afe6,lp
ram:000a9c7c  mov r10,r11
ram:000a9c7e  cmp 0x1,r11
ram:000a9c80  bne 0x000a9c86
ram:000a9c82  mov 0x1,r11
ram:000a9c84  br 0x000a9c88
ram:000a9c86  LAB_ram_000a9c86: mov 0x0,r11
ram:000a9c88  LAB_ram_000a9c88: mov r11,r10
ram:000a9c8a  ld.w 0x0[sp],lp
ram:000a9c8e  add 0x4,sp
ram:000a9c90  jmp [lp]
*/
