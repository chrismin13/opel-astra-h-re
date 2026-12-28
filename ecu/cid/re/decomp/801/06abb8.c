// eeprom_spi_command @ ram:0006abb8  (466 bytes)

/* Write enable, then a command with one byte */

void eeprom_spi_command(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  uint uVar2;
  
  eeprom_deselect();
  DAT_ram_010aa51c = 0;
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  eeprom_select();
  DAT_ram_010aa51c = '\0';
  DAT_ram_010aa4f4 = 6;
  DAT_ram_010aa4f5 = 0;
  spi_send(&DAT_ram_010aa4f4,1);
  do {
  } while (DAT_ram_010aa51c == '\0');
  DAT_ram_010aa51c = '\0';
  eeprom_deselect();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  eeprom_select();
  DAT_ram_010aa4f4 = param_1;
  DAT_ram_010aa4f5 = param_2;
  spi_send(&DAT_ram_010aa4f4,2);
  do {
  } while (DAT_ram_010aa51c == '\0');
  DAT_ram_010aa51c = 0;
  eeprom_deselect();
  do {
    uVar2 = eeprom_spi_status();
  } while ((uVar2 & 1) != 0);
  return;
}


/* ---- disassembly ----
ram:0006abb8  add -0xc,sp
ram:0006abba  st.w lp,0x8[sp]
ram:0006abbe  st.w r28,0x4[sp]
ram:0006abc2  st.w r29,0x0[sp]
ram:0006abc6  mov r6,r29
ram:0006abc8  zxb r29
ram:0006abca  mov r7,r28
ram:0006abcc  zxb r28
ram:0006abce  jarl 0x000a411a,lp
ram:0006abd2  movhi 0x10b,r0,r1
ram:0006abd6  st.b r0,-0x5ae4[r1]
ram:0006abda  mov 0x0,r10
ram:0006abdc  LAB_ram_0006abdc: nop
ram:0006abde  nop
ram:0006abe0  nop
ram:0006abe2  nop
ram:0006abe4  nop
ram:0006abe6  nop
ram:0006abe8  nop
ram:0006abea  nop
ram:0006abec  nop
ram:0006abee  nop
ram:0006abf0  nop
ram:0006abf2  nop
ram:0006abf4  nop
ram:0006abf6  nop
ram:0006abf8  nop
ram:0006abfa  nop
ram:0006abfc  nop
ram:0006abfe  nop
ram:0006ac00  nop
ram:0006ac02  nop
ram:0006ac04  add 0x1,r10
ram:0006ac06  zxb r10
ram:0006ac08  mov r10,r17
ram:0006ac0a  addi -0x10,r17,r0
ram:0006ac0e  bnc 0x0006abdc
ram:0006ac10  mov 0x0,r10
ram:0006ac12  LAB_ram_0006ac12: nop
ram:0006ac14  nop
ram:0006ac16  nop
ram:0006ac18  nop
ram:0006ac1a  nop
ram:0006ac1c  nop
ram:0006ac1e  nop
ram:0006ac20  nop
ram:0006ac22  nop
ram:0006ac24  nop
ram:0006ac26  nop
ram:0006ac28  nop
ram:0006ac2a  nop
ram:0006ac2c  nop
ram:0006ac2e  nop
ram:0006ac30  nop
ram:0006ac32  nop
ram:0006ac34  nop
ram:0006ac36  nop
ram:0006ac38  nop
ram:0006ac3a  add 0x1,r10
ram:0006ac3c  zxb r10
ram:0006ac3e  mov r10,r16
ram:0006ac40  addi -0x10,r16,r0
ram:0006ac44  bnc 0x0006ac12
ram:0006ac46  jarl 0x000a410c,lp
ram:0006ac4a  movhi 0x10b,r0,r1
ram:0006ac4e  st.b r0,-0x5ae4[r1]
ram:0006ac52  mov 0x6,r15
ram:0006ac54  movhi 0x10b,r0,r1
ram:0006ac58  st.b r15,-0x5b0c[r1]
ram:0006ac5c  mov 0x10aa4f4,r13
ram:0006ac62  addi 0x1,r13,r14
ram:0006ac66  st.b r0,0x0[r14]
ram:0006ac6a  mov 0x10aa4f4,r6
ram:0006ac70  mov 0x1,r7
ram:0006ac72  jarl 0x000a7792,lp
ram:0006ac76  LAB_ram_0006ac76: movhi 0x10b,r0,r12
ram:0006ac7a  ld.bu -0x5ae4[r12],r12
ram:0006ac7e  cmp r0,r12
ram:0006ac80  be 0x0006ac76
ram:0006ac82  movhi 0x10b,r0,r1
ram:0006ac86  st.b r0,-0x5ae4[r1]
ram:0006ac8a  jarl 0x000a411a,lp
ram:0006ac8e  mov 0x0,r10
ram:0006ac90  LAB_ram_0006ac90: nop
ram:0006ac92  nop
ram:0006ac94  nop
ram:0006ac96  nop
ram:0006ac98  nop
ram:0006ac9a  nop
ram:0006ac9c  nop
ram:0006ac9e  nop
ram:0006aca0  nop
ram:0006aca2  nop
ram:0006aca4  nop
ram:0006aca6  nop
ram:0006aca8  nop
ram:0006acaa  nop
ram:0006acac  nop
ram:0006acae  nop
ram:0006acb0  nop
ram:0006acb2  nop
ram:0006acb4  nop
ram:0006acb6  nop
ram:0006acb8  add 0x1,r10
ram:0006acba  zxb r10
ram:0006acbc  mov r10,r11
ram:0006acbe  addi -0x10,r11,r0
ram:0006acc2  bnc 0x0006ac90
ram:0006acc4  mov 0x0,r11
ram:0006acc6  LAB_ram_0006acc6: nop
ram:0006acc8  nop
ram:0006acca  nop
ram:0006accc  nop
ram:0006acce  nop
ram:0006acd0  nop
ram:0006acd2  nop
ram:0006acd4  nop
ram:0006acd6  nop
ram:0006acd8  nop
ram:0006acda  nop
ram:0006acdc  nop
ram:0006acde  nop
ram:0006ace0  nop
ram:0006ace2  nop
ram:0006ace4  nop
ram:0006ace6  nop
ram:0006ace8  nop
ram:0006acea  nop
ram:0006acec  nop
ram:0006acee  add 0x1,r11
ram:0006acf0  zxb r11
ram:0006acf2  mov r11,r10
ram:0006acf4  addi -0x10,r10,r0
ram:0006acf8  bnc 0x0006acc6
ram:0006acfa  mov 0x0,r10
ram:0006acfc  LAB_ram_0006acfc: nop
ram:0006acfe  nop
ram:0006ad00  nop
ram:0006ad02  nop
ram:0006ad04  nop
ram:0006ad06  nop
ram:0006ad08  nop
ram:0006ad0a  nop
ram:0006ad0c  nop
ram:0006ad0e  nop
ram:0006ad10  nop
ram:0006ad12  nop
ram:0006ad14  nop
ram:0006ad16  nop
ram:0006ad18  nop
ram:0006ad1a  nop
ram:0006ad1c  nop
ram:0006ad1e  nop
ram:0006ad20  nop
ram:0006ad22  nop
ram:0006ad24  add 0x1,r10
ram:0006ad26  zxb r10
ram:0006ad28  mov r10,r17
ram:0006ad2a  addi -0x10,r17,r0
ram:0006ad2e  bnc 0x0006acfc
ram:0006ad30  jarl 0x000a410c,lp
ram:0006ad34  movhi 0x10b,r0,r1
ram:0006ad38  st.b r29,-0x5b0c[r1]
ram:0006ad3c  mov 0x10aa4f4,r15
ram:0006ad42  addi 0x1,r15,r16
ram:0006ad46  st.b r28,0x0[r16]
ram:0006ad4a  mov 0x10aa4f4,r6
ram:0006ad50  mov 0x2,r7
ram:0006ad52  jarl 0x000a7792,lp
ram:0006ad56  LAB_ram_0006ad56: movhi 0x10b,r0,r14
ram:0006ad5a  ld.bu -0x5ae4[r14],r14
ram:0006ad5e  cmp r0,r14
ram:0006ad60  be 0x0006ad56
ram:0006ad62  movhi 0x10b,r0,r1
ram:0006ad66  st.b r0,-0x5ae4[r1]
ram:0006ad6a  jarl 0x000a411a,lp
ram:0006ad6e  LAB_ram_0006ad6e: jarl 0x0006a8b6,lp
ram:0006ad72  andi 0x1,r10,r10
ram:0006ad76  cmp r0,r10
ram:0006ad78  bne 0x0006ad6e
ram:0006ad7a  ld.w 0x8[sp],lp
ram:0006ad7e  ld.w 0x0[sp],r29
ram:0006ad82  ld.w 0x4[sp],r28
ram:0006ad86  add 0xc,sp
ram:0006ad88  jmp [lp]
*/
