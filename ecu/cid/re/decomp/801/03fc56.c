// did_90_vin @ ram:0003fc56  (92 bytes)

/* DID 90: VIN, EEPROM 0xC1-0xD1 */

undefined4 did_90_vin(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xc1,param_2,0x11);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0xc1,param_2,0x11);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fc56  add -0x8,sp
ram:0003fc58  st.w lp,0x4[sp]
ram:0003fc5c  st.w r29,0x0[sp]
ram:0003fc60  mov r7,r10
ram:0003fc62  zxb r9
ram:0003fc64  mov 0x0,r29
ram:0003fc66  mov r9,r17
ram:0003fc68  cmp r0,r17
ram:0003fc6a  be 0x0003fc86
ram:0003fc6c  mov r10,r7
ram:0003fc6e  movea 0xc1,r0,r6
ram:0003fc72  movea 0x11,r0,r8
ram:0003fc76  jarl 0x0006925e,lp
ram:0003fc7a  mov r10,r11
ram:0003fc7c  cmp r0,r11
ram:0003fc7e  bne 0x0003fc9e
ram:0003fc80  movea 0x22,r0,r29
ram:0003fc84  br 0x0003fc9e
ram:0003fc86  LAB_ram_0003fc86: mov r10,r7
ram:0003fc88  movea 0xc1,r0,r6
ram:0003fc8c  movea 0x11,r0,r8
ram:0003fc90  jarl 0x000694b0,lp
ram:0003fc94  mov r10,r11
ram:0003fc96  cmp r0,r11
ram:0003fc98  bne 0x0003fc9e
ram:0003fc9a  movea 0x22,r0,r29
ram:0003fc9e  LAB_ram_0003fc9e: mov r29,r16
ram:0003fca0  mov r16,r11
ram:0003fca2  zxb r11
ram:0003fca4  mov r11,r10
ram:0003fca6  ld.w 0x4[sp],lp
ram:0003fcaa  ld.w 0x0[sp],r29
ram:0003fcae  add 0x8,sp
ram:0003fcb0  jmp [lp]
*/
