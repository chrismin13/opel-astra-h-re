// FUN_ram_0004242a @ ram:0004242a  (112 bytes)

undefined4 FUN_ram_0004242a(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0001f9de();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a85e(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004242a  add -0xc,sp
ram:0004242c  st.w lp,0x8[sp]
ram:00042430  st.w r28,0x4[sp]
ram:00042434  st.w r29,0x0[sp]
ram:00042438  mov r7,r28
ram:0004243a  zxb r9
ram:0004243c  mov 0x0,r29
ram:0004243e  mov r9,r17
ram:00042440  cmp r0,r17
ram:00042442  be 0x0004246c
ram:00042444  jarl 0x0001f9de,lp
ram:00042448  mov r10,r11
ram:0004244a  cmp r0,r11
ram:0004244c  be 0x00042466
ram:0004244e  mov r28,r7
ram:00042450  movea 0x10e,r0,r6
ram:00042454  mov 0x4,r8
ram:00042456  jarl 0x0006a85e,lp
ram:0004245a  mov r10,r11
ram:0004245c  cmp r0,r11
ram:0004245e  bne 0x00042482
ram:00042460  movea 0x22,r0,r29
ram:00042464  br 0x00042482
ram:00042466  LAB_ram_00042466: movea 0x22,r0,r29
ram:0004246a  br 0x00042482
ram:0004246c  LAB_ram_0004246c: mov r28,r7
ram:0004246e  movea 0x10e,r0,r6
ram:00042472  mov 0x4,r8
ram:00042474  jarl 0x0006aab0,lp
ram:00042478  mov r10,r11
ram:0004247a  cmp r0,r11
ram:0004247c  bne 0x00042482
ram:0004247e  movea 0x22,r0,r29
ram:00042482  LAB_ram_00042482: mov r29,r16
ram:00042484  mov r16,r11
ram:00042486  zxb r11
ram:00042488  mov r11,r10
ram:0004248a  ld.w 0x8[sp],lp
ram:0004248e  ld.w 0x0[sp],r29
ram:00042492  ld.w 0x4[sp],r28
ram:00042496  add 0xc,sp
ram:00042498  jmp [lp]
*/
