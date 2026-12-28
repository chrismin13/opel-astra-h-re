// FUN_ram_000a8d28 @ ram:000a8d28  (48 bytes)

undefined4 FUN_ram_000a8d28(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00023edc(4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0x16), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a8d28  add -0x4,sp
ram:000a8d2a  st.w lp,0x0[sp]
ram:000a8d2e  mov 0x4,r6
ram:000a8d30  jarl 0x00023edc,lp
ram:000a8d34  mov r10,r11
ram:000a8d36  cmp r0,r11
ram:000a8d38  be 0x000a8d4c
ram:000a8d3a  movea 0x16,r0,r6
ram:000a8d3e  jarl 0x0000afe6,lp
ram:000a8d42  mov r10,r11
ram:000a8d44  cmp 0x1,r11
ram:000a8d46  bne 0x000a8d4c
ram:000a8d48  mov 0x1,r11
ram:000a8d4a  br 0x000a8d4e
ram:000a8d4c  LAB_ram_000a8d4c: mov 0x0,r11
ram:000a8d4e  LAB_ram_000a8d4e: mov r11,r10
ram:000a8d50  ld.w 0x0[sp],lp
ram:000a8d54  add 0x4,sp
ram:000a8d56  jmp [lp]
*/
