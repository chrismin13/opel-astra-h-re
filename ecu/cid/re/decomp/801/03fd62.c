// did_98_eeprom_100 @ ram:0003fd62  (112 bytes)

/* DID 98: EEPROM 0x100-0x109, write needs access */

undefined4 did_98_eeprom_100(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,10);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = diag_programming_active();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = eeprom_write_check(0x100,param_2,10);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fd62  add -0xc,sp
ram:0003fd64  st.w lp,0x8[sp]
ram:0003fd68  st.w r28,0x4[sp]
ram:0003fd6c  st.w r29,0x0[sp]
ram:0003fd70  mov r7,r28
ram:0003fd72  zxb r9
ram:0003fd74  mov 0x0,r29
ram:0003fd76  mov r9,r17
ram:0003fd78  cmp r0,r17
ram:0003fd7a  be 0x0003fda4
ram:0003fd7c  jarl 0x0001d338,lp
ram:0003fd80  mov r10,r11
ram:0003fd82  cmp r0,r11
ram:0003fd84  be 0x0003fd9e
ram:0003fd86  mov r28,r7
ram:0003fd88  movea 0x100,r0,r6
ram:0003fd8c  mov 0xa,r8
ram:0003fd8e  jarl 0x0006925e,lp
ram:0003fd92  mov r10,r11
ram:0003fd94  cmp r0,r11
ram:0003fd96  bne 0x0003fdba
ram:0003fd98  movea 0x22,r0,r29
ram:0003fd9c  br 0x0003fdba
ram:0003fd9e  LAB_ram_0003fd9e: movea 0x22,r0,r29
ram:0003fda2  br 0x0003fdba
ram:0003fda4  LAB_ram_0003fda4: mov r28,r7
ram:0003fda6  movea 0x100,r0,r6
ram:0003fdaa  mov 0xa,r8
ram:0003fdac  jarl 0x000694b0,lp
ram:0003fdb0  mov r10,r11
ram:0003fdb2  cmp r0,r11
ram:0003fdb4  bne 0x0003fdba
ram:0003fdb6  movea 0x22,r0,r29
ram:0003fdba  LAB_ram_0003fdba: mov r29,r16
ram:0003fdbc  mov r16,r11
ram:0003fdbe  zxb r11
ram:0003fdc0  mov r11,r10
ram:0003fdc2  ld.w 0x8[sp],lp
ram:0003fdc6  ld.w 0x0[sp],r29
ram:0003fdca  ld.w 0x4[sp],r28
ram:0003fdce  add 0xc,sp
ram:0003fdd0  jmp [lp]
*/
