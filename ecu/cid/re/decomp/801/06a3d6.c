// eeprom_range_ok @ ram:0006a3d6  (190 bytes)

/* (address, length) No bad page in the range */

bool eeprom_range_ok(short param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = true;
  uVar1 = eeprom_chip_address(param_1);
  uVar2 = eeprom_chip_address(param_2 + param_1);
  for (uVar1 = uVar1 >> 5;
      ((uVar1 = uVar1 & 0xff, uVar1 <= uVar2 >> 5 && (bVar4)) && (uVar1 < 0x20)); uVar1 = uVar1 + 1)
  {
    iVar3 = eeprom_page_flag(uVar1,6);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0006a3d6  addi -0x14,sp,sp
ram:0006a3da  st.w lp,0x10[sp]
ram:0006a3de  st.w r26,0xc[sp]
ram:0006a3e2  st.w r27,0x8[sp]
ram:0006a3e6  st.w r28,0x4[sp]
ram:0006a3ea  st.w r29,0x0[sp]
ram:0006a3ee  mov r6,r29
ram:0006a3f0  zxh r29
ram:0006a3f2  mov r7,r27
ram:0006a3f4  zxh r27
ram:0006a3f6  mov 0x1,r28
ram:0006a3f8  mov r29,r17
ram:0006a3fa  mov r17,r6
ram:0006a3fc  jarl 0x0006a730,lp
ram:0006a400  mov r10,r26
ram:0006a402  mov r29,r16
ram:0006a404  mov r27,r15
ram:0006a406  mov r15,r14
ram:0006a408  add r16,r14
ram:0006a40a  mov r14,r13
ram:0006a40c  zxh r13
ram:0006a40e  mov r13,r12
ram:0006a410  mov r12,r6
ram:0006a412  jarl 0x0006a730,lp
ram:0006a416  mov r10,r11
ram:0006a418  mov r11,r27
ram:0006a41a  mov r26,r11
ram:0006a41c  shr 0x5,r11
ram:0006a41e  mov r11,r10
ram:0006a420  mov r10,r17
ram:0006a422  zxb r17
ram:0006a424  mov r17,r29
ram:0006a426  br 0x0006a442
ram:0006a428  LAB_ram_0006a428: mov r29,r16
ram:0006a42a  mov r16,r15
ram:0006a42c  mov r15,r6
ram:0006a42e  mov 0x6,r7
ram:0006a430  jarl 0x00069e66,lp
ram:0006a434  mov r10,r11
ram:0006a436  cmp r0,r11
ram:0006a438  setfe r11
ram:0006a43c  mov r11,r28
ram:0006a43e  add 0x1,r29
ram:0006a440  zxb r29
ram:0006a442  LAB_ram_0006a442: mov r29,r14
ram:0006a444  mov r27,r13
ram:0006a446  shr 0x5,r13
ram:0006a448  mov r13,r12
ram:0006a44a  cmp r12,r14
ram:0006a44c  ble 0x0006a450
ram:0006a44e  br 0x0006a460
ram:0006a450  LAB_ram_0006a450: mov r28,r11
ram:0006a452  cmp r0,r11
ram:0006a454  bne 0x0006a458
ram:0006a456  br 0x0006a460
ram:0006a458  LAB_ram_0006a458: mov r29,r10
ram:0006a45a  addi -0x20,r10,r0
ram:0006a45e  bnc 0x0006a428
ram:0006a460  LAB_ram_0006a460: mov r28,r17
ram:0006a462  cmp r0,r17
ram:0006a464  bne 0x0006a472
ram:0006a466  add 0x1,r29
ram:0006a468  zxb r29
ram:0006a46a  mov r28,r16
ram:0006a46c  mov r16,r11
ram:0006a46e  zxb r11
ram:0006a470  br 0x0006a478
ram:0006a472  LAB_ram_0006a472: mov r28,r15
ram:0006a474  mov r15,r11
ram:0006a476  zxb r11
ram:0006a478  LAB_ram_0006a478: mov r11,r10
ram:0006a47a  ld.w 0x10[sp],lp
ram:0006a47e  ld.w 0x0[sp],r29
ram:0006a482  ld.w 0x4[sp],r28
ram:0006a486  ld.w 0x8[sp],r27
ram:0006a48a  ld.w 0xc[sp],r26
ram:0006a48e  addi 0x14,sp,sp
ram:0006a492  jmp [lp]
*/
