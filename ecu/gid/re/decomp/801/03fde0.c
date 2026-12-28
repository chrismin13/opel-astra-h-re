// FUN_ram_0003fde0 @ ram:0003fde0  (88 bytes)

undefined4 FUN_ram_0003fde0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xa1,param_2,5);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0xa1,param_2,5);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fde0  add -0x8,sp
ram:0003fde2  st.w lp,0x4[sp]
ram:0003fde6  st.w r29,0x0[sp]
ram:0003fdea  mov r7,r10
ram:0003fdec  zxb r9
ram:0003fdee  mov 0x0,r29
ram:0003fdf0  mov r9,r17
ram:0003fdf2  cmp r0,r17
ram:0003fdf4  be 0x0003fe0e
ram:0003fdf6  mov r10,r7
ram:0003fdf8  movea 0xa1,r0,r6
ram:0003fdfc  mov 0x5,r8
ram:0003fdfe  jarl 0x0006a85e,lp
ram:0003fe02  mov r10,r11
ram:0003fe04  cmp r0,r11
ram:0003fe06  bne 0x0003fe24
ram:0003fe08  movea 0x22,r0,r29
ram:0003fe0c  br 0x0003fe24
ram:0003fe0e  LAB_ram_0003fe0e: mov r10,r7
ram:0003fe10  movea 0xa1,r0,r6
ram:0003fe14  mov 0x5,r8
ram:0003fe16  jarl 0x0006aab0,lp
ram:0003fe1a  mov r10,r11
ram:0003fe1c  cmp r0,r11
ram:0003fe1e  bne 0x0003fe24
ram:0003fe20  movea 0x22,r0,r29
ram:0003fe24  LAB_ram_0003fe24: mov r29,r16
ram:0003fe26  mov r16,r11
ram:0003fe28  zxb r11
ram:0003fe2a  mov r11,r10
ram:0003fe2c  ld.w 0x4[sp],lp
ram:0003fe30  ld.w 0x0[sp],r29
ram:0003fe34  add 0x8,sp
ram:0003fe36  jmp [lp]
*/
