// did_90_vin @ ram:0003fbda  (92 bytes)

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
ram:0003fbda  add -0x8,sp
ram:0003fbdc  st.w lp,0x4[sp]
ram:0003fbe0  st.w r29,0x0[sp]
ram:0003fbe4  mov r7,r10
ram:0003fbe6  zxb r9
ram:0003fbe8  mov 0x0,r29
ram:0003fbea  mov r9,r17
ram:0003fbec  cmp r0,r17
ram:0003fbee  be 0x0003fc0a
ram:0003fbf0  mov r10,r7
ram:0003fbf2  movea 0xc1,r0,r6
ram:0003fbf6  movea 0x11,r0,r8
ram:0003fbfa  jarl 0x00069156,lp
ram:0003fbfe  mov r10,r11
ram:0003fc00  cmp r0,r11
ram:0003fc02  bne 0x0003fc22
ram:0003fc04  movea 0x22,r0,r29
ram:0003fc08  br 0x0003fc22
ram:0003fc0a  LAB_ram_0003fc0a: mov r10,r7
ram:0003fc0c  movea 0xc1,r0,r6
ram:0003fc10  movea 0x11,r0,r8
ram:0003fc14  jarl 0x00069348,lp
ram:0003fc18  mov r10,r11
ram:0003fc1a  cmp r0,r11
ram:0003fc1c  bne 0x0003fc22
ram:0003fc1e  movea 0x22,r0,r29
ram:0003fc22  LAB_ram_0003fc22: mov r29,r16
ram:0003fc24  mov r16,r11
ram:0003fc26  zxb r11
ram:0003fc28  mov r11,r10
ram:0003fc2a  ld.w 0x4[sp],lp
ram:0003fc2e  ld.w 0x0[sp],r29
ram:0003fc32  add 0x8,sp
ram:0003fc34  jmp [lp]
*/
