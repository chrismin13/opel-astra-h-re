// eeprom_spi_command @ ram:0006aa2a  (466 bytes)

/* Write enable, then a command with one byte */

void eeprom_spi_command(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  uint uVar2;
  
  eeprom_deselect();
  DAT_ram_010aa3f0 = 0;
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  eeprom_select();
  DAT_ram_010aa3f0 = '\0';
  DAT_ram_010aa3c8 = 6;
  DAT_ram_010aa3c9 = 0;
  spi_send(&DAT_ram_010aa3c8,1);
  do {
  } while (DAT_ram_010aa3f0 == '\0');
  DAT_ram_010aa3f0 = '\0';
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
  DAT_ram_010aa3c8 = param_1;
  DAT_ram_010aa3c9 = param_2;
  spi_send(&DAT_ram_010aa3c8,2);
  do {
  } while (DAT_ram_010aa3f0 == '\0');
  DAT_ram_010aa3f0 = 0;
  eeprom_deselect();
  do {
    uVar2 = eeprom_spi_status();
  } while ((uVar2 & 1) != 0);
  return;
}


/* ---- disassembly ----
ram:0006aa2a  add -0xc,sp
ram:0006aa2c  st.w lp,0x8[sp]
ram:0006aa30  st.w r28,0x4[sp]
ram:0006aa34  st.w r29,0x0[sp]
ram:0006aa38  mov r6,r29
ram:0006aa3a  zxb r29
ram:0006aa3c  mov r7,r28
ram:0006aa3e  zxb r28
ram:0006aa40  jarl 0x000a3268,lp
ram:0006aa44  movhi 0x10b,r0,r1
ram:0006aa48  st.b r0,-0x5c10[r1]
ram:0006aa4c  mov 0x0,r10
ram:0006aa4e  LAB_ram_0006aa4e: nop
ram:0006aa50  nop
ram:0006aa52  nop
ram:0006aa54  nop
ram:0006aa56  nop
ram:0006aa58  nop
ram:0006aa5a  nop
ram:0006aa5c  nop
ram:0006aa5e  nop
ram:0006aa60  nop
ram:0006aa62  nop
ram:0006aa64  nop
ram:0006aa66  nop
ram:0006aa68  nop
ram:0006aa6a  nop
ram:0006aa6c  nop
ram:0006aa6e  nop
ram:0006aa70  nop
ram:0006aa72  nop
ram:0006aa74  nop
ram:0006aa76  add 0x1,r10
ram:0006aa78  zxb r10
ram:0006aa7a  mov r10,r17
ram:0006aa7c  addi -0x10,r17,r0
ram:0006aa80  bnc 0x0006aa4e
ram:0006aa82  mov 0x0,r10
ram:0006aa84  LAB_ram_0006aa84: nop
ram:0006aa86  nop
ram:0006aa88  nop
ram:0006aa8a  nop
ram:0006aa8c  nop
ram:0006aa8e  nop
ram:0006aa90  nop
ram:0006aa92  nop
ram:0006aa94  nop
ram:0006aa96  nop
ram:0006aa98  nop
ram:0006aa9a  nop
ram:0006aa9c  nop
ram:0006aa9e  nop
ram:0006aaa0  nop
ram:0006aaa2  nop
ram:0006aaa4  nop
ram:0006aaa6  nop
ram:0006aaa8  nop
ram:0006aaaa  nop
ram:0006aaac  add 0x1,r10
ram:0006aaae  zxb r10
ram:0006aab0  mov r10,r16
ram:0006aab2  addi -0x10,r16,r0
ram:0006aab6  bnc 0x0006aa84
ram:0006aab8  jarl 0x000a325a,lp
ram:0006aabc  movhi 0x10b,r0,r1
ram:0006aac0  st.b r0,-0x5c10[r1]
ram:0006aac4  mov 0x6,r15
ram:0006aac6  movhi 0x10b,r0,r1
ram:0006aaca  st.b r15,-0x5c38[r1]
ram:0006aace  mov 0x10aa3c8,r13
ram:0006aad4  addi 0x1,r13,r14
ram:0006aad8  st.b r0,0x0[r14]
ram:0006aadc  mov 0x10aa3c8,r6
ram:0006aae2  mov 0x1,r7
ram:0006aae4  jarl 0x000a68e0,lp
ram:0006aae8  LAB_ram_0006aae8: movhi 0x10b,r0,r12
ram:0006aaec  ld.bu -0x5c10[r12],r12
ram:0006aaf0  cmp r0,r12
ram:0006aaf2  be 0x0006aae8
ram:0006aaf4  movhi 0x10b,r0,r1
ram:0006aaf8  st.b r0,-0x5c10[r1]
ram:0006aafc  jarl 0x000a3268,lp
ram:0006ab00  mov 0x0,r10
ram:0006ab02  LAB_ram_0006ab02: nop
ram:0006ab04  nop
ram:0006ab06  nop
ram:0006ab08  nop
ram:0006ab0a  nop
ram:0006ab0c  nop
ram:0006ab0e  nop
ram:0006ab10  nop
ram:0006ab12  nop
ram:0006ab14  nop
ram:0006ab16  nop
ram:0006ab18  nop
ram:0006ab1a  nop
ram:0006ab1c  nop
ram:0006ab1e  nop
ram:0006ab20  nop
ram:0006ab22  nop
ram:0006ab24  nop
ram:0006ab26  nop
ram:0006ab28  nop
ram:0006ab2a  add 0x1,r10
ram:0006ab2c  zxb r10
ram:0006ab2e  mov r10,r11
ram:0006ab30  addi -0x10,r11,r0
ram:0006ab34  bnc 0x0006ab02
ram:0006ab36  mov 0x0,r11
ram:0006ab38  LAB_ram_0006ab38: nop
ram:0006ab3a  nop
ram:0006ab3c  nop
ram:0006ab3e  nop
ram:0006ab40  nop
ram:0006ab42  nop
ram:0006ab44  nop
ram:0006ab46  nop
ram:0006ab48  nop
ram:0006ab4a  nop
ram:0006ab4c  nop
ram:0006ab4e  nop
ram:0006ab50  nop
ram:0006ab52  nop
ram:0006ab54  nop
ram:0006ab56  nop
ram:0006ab58  nop
ram:0006ab5a  nop
ram:0006ab5c  nop
ram:0006ab5e  nop
ram:0006ab60  add 0x1,r11
ram:0006ab62  zxb r11
ram:0006ab64  mov r11,r10
ram:0006ab66  addi -0x10,r10,r0
ram:0006ab6a  bnc 0x0006ab38
ram:0006ab6c  mov 0x0,r10
ram:0006ab6e  LAB_ram_0006ab6e: nop
ram:0006ab70  nop
ram:0006ab72  nop
ram:0006ab74  nop
ram:0006ab76  nop
ram:0006ab78  nop
ram:0006ab7a  nop
ram:0006ab7c  nop
ram:0006ab7e  nop
ram:0006ab80  nop
ram:0006ab82  nop
ram:0006ab84  nop
ram:0006ab86  nop
ram:0006ab88  nop
ram:0006ab8a  nop
ram:0006ab8c  nop
ram:0006ab8e  nop
ram:0006ab90  nop
ram:0006ab92  nop
ram:0006ab94  nop
ram:0006ab96  add 0x1,r10
ram:0006ab98  zxb r10
ram:0006ab9a  mov r10,r17
ram:0006ab9c  addi -0x10,r17,r0
ram:0006aba0  bnc 0x0006ab6e
ram:0006aba2  jarl 0x000a325a,lp
ram:0006aba6  movhi 0x10b,r0,r1
ram:0006abaa  st.b r29,-0x5c38[r1]
ram:0006abae  mov 0x10aa3c8,r15
ram:0006abb4  addi 0x1,r15,r16
ram:0006abb8  st.b r28,0x0[r16]
ram:0006abbc  mov 0x10aa3c8,r6
ram:0006abc2  mov 0x2,r7
ram:0006abc4  jarl 0x000a68e0,lp
ram:0006abc8  LAB_ram_0006abc8: movhi 0x10b,r0,r14
ram:0006abcc  ld.bu -0x5c10[r14],r14
ram:0006abd0  cmp r0,r14
ram:0006abd2  be 0x0006abc8
ram:0006abd4  movhi 0x10b,r0,r1
ram:0006abd8  st.b r0,-0x5c10[r1]
ram:0006abdc  jarl 0x000a3268,lp
ram:0006abe0  LAB_ram_0006abe0: jarl 0x0006a728,lp
ram:0006abe4  andi 0x1,r10,r10
ram:0006abe8  cmp r0,r10
ram:0006abea  bne 0x0006abe0
ram:0006abec  ld.w 0x8[sp],lp
ram:0006abf0  ld.w 0x0[sp],r29
ram:0006abf4  ld.w 0x4[sp],r28
ram:0006abf8  add 0xc,sp
ram:0006abfa  jmp [lp]
*/
