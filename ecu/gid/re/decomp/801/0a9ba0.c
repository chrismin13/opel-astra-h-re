// FUN_ram_000a9ba0 @ ram:000a9ba0  (48 bytes)

undefined4 FUN_ram_000a9ba0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00023f14(4);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0x16), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a9ba0  add -0x4,sp
ram:000a9ba2  st.w lp,0x0[sp]
ram:000a9ba6  mov 0x4,r6
ram:000a9ba8  jarl 0x00023f14,lp
ram:000a9bac  mov r10,r11
ram:000a9bae  cmp r0,r11
ram:000a9bb0  be 0x000a9bc4
ram:000a9bb2  movea 0x16,r0,r6
ram:000a9bb6  jarl 0x0000afe6,lp
ram:000a9bba  mov r10,r11
ram:000a9bbc  cmp 0x1,r11
ram:000a9bbe  bne 0x000a9bc4
ram:000a9bc0  mov 0x1,r11
ram:000a9bc2  br 0x000a9bc6
ram:000a9bc4  LAB_ram_000a9bc4: mov 0x0,r11
ram:000a9bc6  LAB_ram_000a9bc6: mov r11,r10
ram:000a9bc8  ld.w 0x0[sp],lp
ram:000a9bcc  add 0x4,sp
ram:000a9bce  jmp [lp]
*/
