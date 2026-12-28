// did_14_dimming_curves @ ram:0003ef94  (92 bytes)

/* EEPROM 2A2-2E6 (45h bytes): cold lamp curves */

undefined4
did_14_dimming_curves(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x2a2,param_2,0x45);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x2a2,param_2,0x45);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003ef94  add -0x8,sp
ram:0003ef96  st.w lp,0x4[sp]
ram:0003ef9a  st.w r29,0x0[sp]
ram:0003ef9e  mov r7,r10
ram:0003efa0  zxb r9
ram:0003efa2  mov 0x0,r29
ram:0003efa4  mov r9,r17
ram:0003efa6  cmp r0,r17
ram:0003efa8  be 0x0003efc4
ram:0003efaa  mov r10,r7
ram:0003efac  movea 0x2a2,r0,r6
ram:0003efb0  movea 0x45,r0,r8
ram:0003efb4  jarl 0x00069156,lp
ram:0003efb8  mov r10,r11
ram:0003efba  cmp r0,r11
ram:0003efbc  bne 0x0003efdc
ram:0003efbe  movea 0x22,r0,r29
ram:0003efc2  br 0x0003efdc
ram:0003efc4  LAB_ram_0003efc4: mov r10,r7
ram:0003efc6  movea 0x2a2,r0,r6
ram:0003efca  movea 0x45,r0,r8
ram:0003efce  jarl 0x00069348,lp
ram:0003efd2  mov r10,r11
ram:0003efd4  cmp r0,r11
ram:0003efd6  bne 0x0003efdc
ram:0003efd8  movea 0x22,r0,r29
ram:0003efdc  LAB_ram_0003efdc: mov r29,r16
ram:0003efde  mov r16,r11
ram:0003efe0  zxb r11
ram:0003efe2  mov r11,r10
ram:0003efe4  ld.w 0x4[sp],lp
ram:0003efe8  ld.w 0x0[sp],r29
ram:0003efec  add 0x8,sp
ram:0003efee  jmp [lp]
*/
