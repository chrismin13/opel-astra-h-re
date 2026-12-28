// diag2_did_CB_part_number @ ram:00041c06  (112 bytes)

/* Same as 040A90 */

undefined4
diag2_did_CB_part_number(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = diag_ls_programming_active();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = eeprom_write_check(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041c06  add -0xc,sp
ram:00041c08  st.w lp,0x8[sp]
ram:00041c0c  st.w r28,0x4[sp]
ram:00041c10  st.w r29,0x0[sp]
ram:00041c14  mov r7,r28
ram:00041c16  zxb r9
ram:00041c18  mov 0x0,r29
ram:00041c1a  mov r9,r17
ram:00041c1c  cmp r0,r17
ram:00041c1e  be 0x00041c48
ram:00041c20  jarl 0x0001fa86,lp
ram:00041c24  mov r10,r11
ram:00041c26  cmp r0,r11
ram:00041c28  be 0x00041c42
ram:00041c2a  mov r28,r7
ram:00041c2c  movea 0x10e,r0,r6
ram:00041c30  mov 0x4,r8
ram:00041c32  jarl 0x00069156,lp
ram:00041c36  mov r10,r11
ram:00041c38  cmp r0,r11
ram:00041c3a  bne 0x00041c5e
ram:00041c3c  movea 0x22,r0,r29
ram:00041c40  br 0x00041c5e
ram:00041c42  LAB_ram_00041c42: movea 0x22,r0,r29
ram:00041c46  br 0x00041c5e
ram:00041c48  LAB_ram_00041c48: mov r28,r7
ram:00041c4a  movea 0x10e,r0,r6
ram:00041c4e  mov 0x4,r8
ram:00041c50  jarl 0x00069348,lp
ram:00041c54  mov r10,r11
ram:00041c56  cmp r0,r11
ram:00041c58  bne 0x00041c5e
ram:00041c5a  movea 0x22,r0,r29
ram:00041c5e  LAB_ram_00041c5e: mov r29,r16
ram:00041c60  mov r16,r11
ram:00041c62  zxb r11
ram:00041c64  mov r11,r10
ram:00041c66  ld.w 0x8[sp],lp
ram:00041c6a  ld.w 0x0[sp],r29
ram:00041c6e  ld.w 0x4[sp],r28
ram:00041c72  add 0xc,sp
ram:00041c74  jmp [lp]
*/
