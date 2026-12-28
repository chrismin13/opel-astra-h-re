// did_46 @ ram:0003f6ba  (88 bytes)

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
ram:0003f6ba  add -0x8,sp
ram:0003f6bc  st.w lp,0x4[sp]
ram:0003f6c0  st.w r29,0x0[sp]
ram:0003f6c4  mov r7,r10
ram:0003f6c6  zxb r9
ram:0003f6c8  mov 0x0,r29
ram:0003f6ca  mov r9,r17
ram:0003f6cc  cmp r0,r17
ram:0003f6ce  be 0x0003f6e8
ram:0003f6d0  mov r10,r7
ram:0003f6d2  movea 0xa1,r0,r6
ram:0003f6d6  mov 0x5,r8
ram:0003f6d8  jarl 0x0006925e,lp
ram:0003f6dc  mov r10,r11
ram:0003f6de  cmp r0,r11
ram:0003f6e0  bne 0x0003f6fe
ram:0003f6e2  movea 0x22,r0,r29
ram:0003f6e6  br 0x0003f6fe
ram:0003f6e8  LAB_ram_0003f6e8: mov r10,r7
ram:0003f6ea  movea 0xa1,r0,r6
ram:0003f6ee  mov 0x5,r8
ram:0003f6f0  jarl 0x000694b0,lp
ram:0003f6f4  mov r10,r11
ram:0003f6f6  cmp r0,r11
ram:0003f6f8  bne 0x0003f6fe
ram:0003f6fa  movea 0x22,r0,r29
ram:0003f6fe  LAB_ram_0003f6fe: mov r29,r16
ram:0003f700  mov r16,r11
ram:0003f702  zxb r11
ram:0003f704  mov r11,r10
ram:0003f706  ld.w 0x4[sp],lp
ram:0003f70a  ld.w 0x0[sp],r29
ram:0003f70e  add 0x8,sp
ram:0003f710  jmp [lp]
*/
