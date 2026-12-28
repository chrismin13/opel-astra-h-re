// did_46 @ ram:0003f63e  (88 bytes)

/* DID 46: EEPROM 0xA1-0xA5 */

undefined4 did_46(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = eeprom_write_check(0xa1,param_2,5);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f63e  add -0x8,sp
ram:0003f640  st.w lp,0x4[sp]
ram:0003f644  st.w r29,0x0[sp]
ram:0003f648  mov r7,r10
ram:0003f64a  zxb r9
ram:0003f64c  mov 0x0,r29
ram:0003f64e  mov r9,r17
ram:0003f650  cmp r0,r17
ram:0003f652  be 0x0003f66c
ram:0003f654  mov r10,r7
ram:0003f656  movea 0xa1,r0,r6
ram:0003f65a  mov 0x5,r8
ram:0003f65c  jarl 0x00069156,lp
ram:0003f660  mov r10,r11
ram:0003f662  cmp r0,r11
ram:0003f664  bne 0x0003f682
ram:0003f666  movea 0x22,r0,r29
ram:0003f66a  br 0x0003f682
ram:0003f66c  LAB_ram_0003f66c: mov r10,r7
ram:0003f66e  movea 0xa1,r0,r6
ram:0003f672  mov 0x5,r8
ram:0003f674  jarl 0x00069348,lp
ram:0003f678  mov r10,r11
ram:0003f67a  cmp r0,r11
ram:0003f67c  bne 0x0003f682
ram:0003f67e  movea 0x22,r0,r29
ram:0003f682  LAB_ram_0003f682: mov r29,r16
ram:0003f684  mov r16,r11
ram:0003f686  zxb r11
ram:0003f688  mov r11,r10
ram:0003f68a  ld.w 0x4[sp],lp
ram:0003f68e  ld.w 0x0[sp],r29
ram:0003f692  add 0x8,sp
ram:0003f694  jmp [lp]
*/
