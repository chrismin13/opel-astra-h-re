// FUN_ram_000a8eac @ ram:000a8eac  (48 bytes)

undefined4 FUN_ram_000a8eac(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00023edc(4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0x14), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a8eac  add -0x4,sp
ram:000a8eae  st.w lp,0x0[sp]
ram:000a8eb2  mov 0x4,r6
ram:000a8eb4  jarl 0x00023edc,lp
ram:000a8eb8  mov r10,r11
ram:000a8eba  cmp r0,r11
ram:000a8ebc  be 0x000a8ed0
ram:000a8ebe  movea 0x14,r0,r6
ram:000a8ec2  jarl 0x0000afe6,lp
ram:000a8ec6  mov r10,r11
ram:000a8ec8  cmp 0x1,r11
ram:000a8eca  bne 0x000a8ed0
ram:000a8ecc  mov 0x1,r11
ram:000a8ece  br 0x000a8ed2
ram:000a8ed0  LAB_ram_000a8ed0: mov 0x0,r11
ram:000a8ed2  LAB_ram_000a8ed2: mov r11,r10
ram:000a8ed4  ld.w 0x0[sp],lp
ram:000a8ed8  add 0x4,sp
ram:000a8eda  jmp [lp]
*/
