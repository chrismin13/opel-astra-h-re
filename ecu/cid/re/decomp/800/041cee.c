// diag2_did_DB @ ram:00041cee  (112 bytes)

/* Same as 040B78 */

undefined4 diag2_did_DB(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x112,param_2,2);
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
      iVar1 = eeprom_write_check(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041cee  add -0xc,sp
ram:00041cf0  st.w lp,0x8[sp]
ram:00041cf4  st.w r28,0x4[sp]
ram:00041cf8  st.w r29,0x0[sp]
ram:00041cfc  mov r7,r28
ram:00041cfe  zxb r9
ram:00041d00  mov 0x0,r29
ram:00041d02  mov r9,r17
ram:00041d04  cmp r0,r17
ram:00041d06  be 0x00041d30
ram:00041d08  jarl 0x0001fa86,lp
ram:00041d0c  mov r10,r11
ram:00041d0e  cmp r0,r11
ram:00041d10  be 0x00041d2a
ram:00041d12  mov r28,r7
ram:00041d14  movea 0x112,r0,r6
ram:00041d18  mov 0x2,r8
ram:00041d1a  jarl 0x00069156,lp
ram:00041d1e  mov r10,r11
ram:00041d20  cmp r0,r11
ram:00041d22  bne 0x00041d46
ram:00041d24  movea 0x22,r0,r29
ram:00041d28  br 0x00041d46
ram:00041d2a  LAB_ram_00041d2a: movea 0x22,r0,r29
ram:00041d2e  br 0x00041d46
ram:00041d30  LAB_ram_00041d30: mov r28,r7
ram:00041d32  movea 0x112,r0,r6
ram:00041d36  mov 0x2,r8
ram:00041d38  jarl 0x00069348,lp
ram:00041d3c  mov r10,r11
ram:00041d3e  cmp r0,r11
ram:00041d40  bne 0x00041d46
ram:00041d42  movea 0x22,r0,r29
ram:00041d46  LAB_ram_00041d46: mov r29,r16
ram:00041d48  mov r16,r11
ram:00041d4a  zxb r11
ram:00041d4c  mov r11,r10
ram:00041d4e  ld.w 0x8[sp],lp
ram:00041d52  ld.w 0x0[sp],r29
ram:00041d56  ld.w 0x4[sp],r28
ram:00041d5a  add 0xc,sp
ram:00041d5c  jmp [lp]
*/
