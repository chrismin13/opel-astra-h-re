// did_99 @ ram:0003fdd2  (112 bytes)

/* DID 99: EEPROM 0x10A-0x10D, write needs access */

undefined4 did_99(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10a,param_2,4);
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
      iVar1 = eeprom_write_check(0x10a,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fdd2  add -0xc,sp
ram:0003fdd4  st.w lp,0x8[sp]
ram:0003fdd8  st.w r28,0x4[sp]
ram:0003fddc  st.w r29,0x0[sp]
ram:0003fde0  mov r7,r28
ram:0003fde2  zxb r9
ram:0003fde4  mov 0x0,r29
ram:0003fde6  mov r9,r17
ram:0003fde8  cmp r0,r17
ram:0003fdea  be 0x0003fe14
ram:0003fdec  jarl 0x0001d338,lp
ram:0003fdf0  mov r10,r11
ram:0003fdf2  cmp r0,r11
ram:0003fdf4  be 0x0003fe0e
ram:0003fdf6  mov r28,r7
ram:0003fdf8  movea 0x10a,r0,r6
ram:0003fdfc  mov 0x4,r8
ram:0003fdfe  jarl 0x0006925e,lp
ram:0003fe02  mov r10,r11
ram:0003fe04  cmp r0,r11
ram:0003fe06  bne 0x0003fe2a
ram:0003fe08  movea 0x22,r0,r29
ram:0003fe0c  br 0x0003fe2a
ram:0003fe0e  LAB_ram_0003fe0e: movea 0x22,r0,r29
ram:0003fe12  br 0x0003fe2a
ram:0003fe14  LAB_ram_0003fe14: mov r28,r7
ram:0003fe16  movea 0x10a,r0,r6
ram:0003fe1a  mov 0x4,r8
ram:0003fe1c  jarl 0x000694b0,lp
ram:0003fe20  mov r10,r11
ram:0003fe22  cmp r0,r11
ram:0003fe24  bne 0x0003fe2a
ram:0003fe26  movea 0x22,r0,r29
ram:0003fe2a  LAB_ram_0003fe2a: mov r29,r16
ram:0003fe2c  mov r16,r11
ram:0003fe2e  zxb r11
ram:0003fe30  mov r11,r10
ram:0003fe32  ld.w 0x8[sp],lp
ram:0003fe36  ld.w 0x0[sp],r29
ram:0003fe3a  ld.w 0x4[sp],r28
ram:0003fe3e  add 0xc,sp
ram:0003fe40  jmp [lp]
*/
