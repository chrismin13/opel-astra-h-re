// did_98_eeprom_100 @ ram:0003fce6  (112 bytes)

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
ram:0003fce6  add -0xc,sp
ram:0003fce8  st.w lp,0x8[sp]
ram:0003fcec  st.w r28,0x4[sp]
ram:0003fcf0  st.w r29,0x0[sp]
ram:0003fcf4  mov r7,r28
ram:0003fcf6  zxb r9
ram:0003fcf8  mov 0x0,r29
ram:0003fcfa  mov r9,r17
ram:0003fcfc  cmp r0,r17
ram:0003fcfe  be 0x0003fd28
ram:0003fd00  jarl 0x0001d338,lp
ram:0003fd04  mov r10,r11
ram:0003fd06  cmp r0,r11
ram:0003fd08  be 0x0003fd22
ram:0003fd0a  mov r28,r7
ram:0003fd0c  movea 0x100,r0,r6
ram:0003fd10  mov 0xa,r8
ram:0003fd12  jarl 0x00069156,lp
ram:0003fd16  mov r10,r11
ram:0003fd18  cmp r0,r11
ram:0003fd1a  bne 0x0003fd3e
ram:0003fd1c  movea 0x22,r0,r29
ram:0003fd20  br 0x0003fd3e
ram:0003fd22  LAB_ram_0003fd22: movea 0x22,r0,r29
ram:0003fd26  br 0x0003fd3e
ram:0003fd28  LAB_ram_0003fd28: mov r28,r7
ram:0003fd2a  movea 0x100,r0,r6
ram:0003fd2e  mov 0xa,r8
ram:0003fd30  jarl 0x00069348,lp
ram:0003fd34  mov r10,r11
ram:0003fd36  cmp r0,r11
ram:0003fd38  bne 0x0003fd3e
ram:0003fd3a  movea 0x22,r0,r29
ram:0003fd3e  LAB_ram_0003fd3e: mov r29,r16
ram:0003fd40  mov r16,r11
ram:0003fd42  zxb r11
ram:0003fd44  mov r11,r10
ram:0003fd46  ld.w 0x8[sp],lp
ram:0003fd4a  ld.w 0x0[sp],r29
ram:0003fd4e  ld.w 0x4[sp],r28
ram:0003fd52  add 0xc,sp
ram:0003fd54  jmp [lp]
*/
