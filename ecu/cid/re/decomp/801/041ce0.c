// diag2_did_CB_part_number @ ram:00041ce0  (112 bytes)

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
ram:00041ce0  add -0xc,sp
ram:00041ce2  st.w lp,0x8[sp]
ram:00041ce6  st.w r28,0x4[sp]
ram:00041cea  st.w r29,0x0[sp]
ram:00041cee  mov r7,r28
ram:00041cf0  zxb r9
ram:00041cf2  mov 0x0,r29
ram:00041cf4  mov r9,r17
ram:00041cf6  cmp r0,r17
ram:00041cf8  be 0x00041d22
ram:00041cfa  jarl 0x0001fa86,lp
ram:00041cfe  mov r10,r11
ram:00041d00  cmp r0,r11
ram:00041d02  be 0x00041d1c
ram:00041d04  mov r28,r7
ram:00041d06  movea 0x10e,r0,r6
ram:00041d0a  mov 0x4,r8
ram:00041d0c  jarl 0x0006925e,lp
ram:00041d10  mov r10,r11
ram:00041d12  cmp r0,r11
ram:00041d14  bne 0x00041d38
ram:00041d16  movea 0x22,r0,r29
ram:00041d1a  br 0x00041d38
ram:00041d1c  LAB_ram_00041d1c: movea 0x22,r0,r29
ram:00041d20  br 0x00041d38
ram:00041d22  LAB_ram_00041d22: mov r28,r7
ram:00041d24  movea 0x10e,r0,r6
ram:00041d28  mov 0x4,r8
ram:00041d2a  jarl 0x000694b0,lp
ram:00041d2e  mov r10,r11
ram:00041d30  cmp r0,r11
ram:00041d32  bne 0x00041d38
ram:00041d34  movea 0x22,r0,r29
ram:00041d38  LAB_ram_00041d38: mov r29,r16
ram:00041d3a  mov r16,r11
ram:00041d3c  zxb r11
ram:00041d3e  mov r11,r10
ram:00041d40  ld.w 0x8[sp],lp
ram:00041d44  ld.w 0x0[sp],r29
ram:00041d48  ld.w 0x4[sp],r28
ram:00041d4c  add 0xc,sp
ram:00041d4e  jmp [lp]
*/
