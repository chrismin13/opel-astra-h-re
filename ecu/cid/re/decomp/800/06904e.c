// eeprom_write @ ram:0006904e  (188 bytes)

/* (address, data, length) Into the RAM copy; page is marked dirty. Refused when a page is bad, the
   battery is low or the Delphi mark is missing */

undefined4 eeprom_write(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1 = param_1 & 0xffff;
  param_3 = param_3 & 0xffff;
  uVar4 = 1;
  if ((((param_3 + param_1 < 0x3a3) && (iVar1 = eeprom_range_ok(param_1,param_3), iVar1 != 0)) &&
      (iVar1 = eeprom_writes_blocked(), iVar1 != 1)) &&
     ((iVar1 = eeprom_delphi_mark(), iVar1 != 0 && (iVar1 = eeprom_get_force(), iVar1 == 0)))) {
    uVar2 = eeprom_chip_address(param_1);
    uVar3 = eeprom_chip_address(param_3 + param_1 & 0xffff);
    eeprom_put(uVar2,uVar3,param_2);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0006904e  addi -0x18,sp,sp
ram:00069052  st.w lp,0x14[sp]
ram:00069056  st.w r25,0x10[sp]
ram:0006905a  st.w r26,0xc[sp]
ram:0006905e  st.w r27,0x8[sp]
ram:00069062  st.w r28,0x4[sp]
ram:00069066  st.w r29,0x0[sp]
ram:0006906a  mov r6,r29
ram:0006906c  zxh r29
ram:0006906e  mov r7,r25
ram:00069070  mov r8,r28
ram:00069072  zxh r28
ram:00069074  mov 0x1,r27
ram:00069076  mov r29,r17
ram:00069078  mov r28,r16
ram:0006907a  mov r16,r15
ram:0006907c  add r17,r15
ram:0006907e  addi -0x3a2,r15,r0
ram:00069082  bgt 0x000690b4
ram:00069084  mov r29,r14
ram:00069086  mov r14,r6
ram:00069088  mov r28,r13
ram:0006908a  mov r13,r7
ram:0006908c  jarl 0x0006a248,lp
ram:00069090  mov r10,r11
ram:00069092  cmp r0,r11
ram:00069094  be 0x000690b4
ram:00069096  jarl 0x0006ac06,lp
ram:0006909a  mov r10,r11
ram:0006909c  cmp 0x1,r11
ram:0006909e  be 0x000690b4
ram:000690a0  jarl 0x0006a536,lp
ram:000690a4  mov r10,r11
ram:000690a6  cmp r0,r11
ram:000690a8  be 0x000690b4
ram:000690aa  jarl 0x0006b0a4,lp
ram:000690ae  mov r10,r11
ram:000690b0  cmp r0,r11
ram:000690b2  be 0x000690b8
ram:000690b4  LAB_ram_000690b4: mov 0x0,r27
ram:000690b6  br 0x000690e4
ram:000690b8  LAB_ram_000690b8: mov r29,r12
ram:000690ba  mov r12,r6
ram:000690bc  jarl 0x0006a5a2,lp
ram:000690c0  mov r10,r26
ram:000690c2  mov r29,r11
ram:000690c4  mov r28,r10
ram:000690c6  mov r10,r17
ram:000690c8  add r11,r17
ram:000690ca  mov r17,r16
ram:000690cc  zxh r16
ram:000690ce  mov r16,r15
ram:000690d0  mov r15,r6
ram:000690d2  jarl 0x0006a5a2,lp
ram:000690d6  mov r26,r14
ram:000690d8  mov r14,r6
ram:000690da  mov r10,r13
ram:000690dc  mov r13,r7
ram:000690de  mov r25,r8
ram:000690e0  jarl 0x0006976a,lp
ram:000690e4  LAB_ram_000690e4: mov r27,r12
ram:000690e6  mov r12,r11
ram:000690e8  zxb r11
ram:000690ea  mov r11,r10
ram:000690ec  ld.w 0x14[sp],lp
ram:000690f0  ld.w 0x0[sp],r29
ram:000690f4  ld.w 0x4[sp],r28
ram:000690f8  ld.w 0x8[sp],r27
ram:000690fc  ld.w 0xc[sp],r26
ram:00069100  ld.w 0x10[sp],r25
ram:00069104  addi 0x18,sp,sp
ram:00069108  jmp [lp]
*/
