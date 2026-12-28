// FUN_ram_000a9d24 @ ram:000a9d24  (48 bytes)

undefined4 FUN_ram_000a9d24(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00023f14(4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0x14), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a9d24  add -0x4,sp
ram:000a9d26  st.w lp,0x0[sp]
ram:000a9d2a  mov 0x4,r6
ram:000a9d2c  jarl 0x00023f14,lp
ram:000a9d30  mov r10,r11
ram:000a9d32  cmp r0,r11
ram:000a9d34  be 0x000a9d48
ram:000a9d36  movea 0x14,r0,r6
ram:000a9d3a  jarl 0x0000afe6,lp
ram:000a9d3e  mov r10,r11
ram:000a9d40  cmp 0x1,r11
ram:000a9d42  bne 0x000a9d48
ram:000a9d44  mov 0x1,r11
ram:000a9d46  br 0x000a9d4a
ram:000a9d48  LAB_ram_000a9d48: mov 0x0,r11
ram:000a9d4a  LAB_ram_000a9d4a: mov r11,r10
ram:000a9d4c  ld.w 0x0[sp],lp
ram:000a9d50  add 0x4,sp
ram:000a9d52  jmp [lp]
*/
