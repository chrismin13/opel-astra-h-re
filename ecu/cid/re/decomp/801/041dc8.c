// diag2_did_DB @ ram:00041dc8  (112 bytes)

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
ram:00041dc8  add -0xc,sp
ram:00041dca  st.w lp,0x8[sp]
ram:00041dce  st.w r28,0x4[sp]
ram:00041dd2  st.w r29,0x0[sp]
ram:00041dd6  mov r7,r28
ram:00041dd8  zxb r9
ram:00041dda  mov 0x0,r29
ram:00041ddc  mov r9,r17
ram:00041dde  cmp r0,r17
ram:00041de0  be 0x00041e0a
ram:00041de2  jarl 0x0001fa86,lp
ram:00041de6  mov r10,r11
ram:00041de8  cmp r0,r11
ram:00041dea  be 0x00041e04
ram:00041dec  mov r28,r7
ram:00041dee  movea 0x112,r0,r6
ram:00041df2  mov 0x2,r8
ram:00041df4  jarl 0x0006925e,lp
ram:00041df8  mov r10,r11
ram:00041dfa  cmp r0,r11
ram:00041dfc  bne 0x00041e20
ram:00041dfe  movea 0x22,r0,r29
ram:00041e02  br 0x00041e20
ram:00041e04  LAB_ram_00041e04: movea 0x22,r0,r29
ram:00041e08  br 0x00041e20
ram:00041e0a  LAB_ram_00041e0a: mov r28,r7
ram:00041e0c  movea 0x112,r0,r6
ram:00041e10  mov 0x2,r8
ram:00041e12  jarl 0x000694b0,lp
ram:00041e16  mov r10,r11
ram:00041e18  cmp r0,r11
ram:00041e1a  bne 0x00041e20
ram:00041e1c  movea 0x22,r0,r29
ram:00041e20  LAB_ram_00041e20: mov r29,r16
ram:00041e22  mov r16,r11
ram:00041e24  zxb r11
ram:00041e26  mov r11,r10
ram:00041e28  ld.w 0x8[sp],lp
ram:00041e2c  ld.w 0x0[sp],r29
ram:00041e30  ld.w 0x4[sp],r28
ram:00041e34  add 0xc,sp
ram:00041e36  jmp [lp]
*/
