// eeprom_range_ok @ ram:0006a248  (190 bytes)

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
ram:0006a248  addi -0x14,sp,sp
ram:0006a24c  st.w lp,0x10[sp]
ram:0006a250  st.w r26,0xc[sp]
ram:0006a254  st.w r27,0x8[sp]
ram:0006a258  st.w r28,0x4[sp]
ram:0006a25c  st.w r29,0x0[sp]
ram:0006a260  mov r6,r29
ram:0006a262  zxh r29
ram:0006a264  mov r7,r27
ram:0006a266  zxh r27
ram:0006a268  mov 0x1,r28
ram:0006a26a  mov r29,r17
ram:0006a26c  mov r17,r6
ram:0006a26e  jarl 0x0006a5a2,lp
ram:0006a272  mov r10,r26
ram:0006a274  mov r29,r16
ram:0006a276  mov r27,r15
ram:0006a278  mov r15,r14
ram:0006a27a  add r16,r14
ram:0006a27c  mov r14,r13
ram:0006a27e  zxh r13
ram:0006a280  mov r13,r12
ram:0006a282  mov r12,r6
ram:0006a284  jarl 0x0006a5a2,lp
ram:0006a288  mov r10,r11
ram:0006a28a  mov r11,r27
ram:0006a28c  mov r26,r11
ram:0006a28e  shr 0x5,r11
ram:0006a290  mov r11,r10
ram:0006a292  mov r10,r17
ram:0006a294  zxb r17
ram:0006a296  mov r17,r29
ram:0006a298  br 0x0006a2b4
ram:0006a29a  LAB_ram_0006a29a: mov r29,r16
ram:0006a29c  mov r16,r15
ram:0006a29e  mov r15,r6
ram:0006a2a0  mov 0x6,r7
ram:0006a2a2  jarl 0x00069cfe,lp
ram:0006a2a6  mov r10,r11
ram:0006a2a8  cmp r0,r11
ram:0006a2aa  setfe r11
ram:0006a2ae  mov r11,r28
ram:0006a2b0  add 0x1,r29
ram:0006a2b2  zxb r29
ram:0006a2b4  LAB_ram_0006a2b4: mov r29,r14
ram:0006a2b6  mov r27,r13
ram:0006a2b8  shr 0x5,r13
ram:0006a2ba  mov r13,r12
ram:0006a2bc  cmp r12,r14
ram:0006a2be  ble 0x0006a2c2
ram:0006a2c0  br 0x0006a2d2
ram:0006a2c2  LAB_ram_0006a2c2: mov r28,r11
ram:0006a2c4  cmp r0,r11
ram:0006a2c6  bne 0x0006a2ca
ram:0006a2c8  br 0x0006a2d2
ram:0006a2ca  LAB_ram_0006a2ca: mov r29,r10
ram:0006a2cc  addi -0x20,r10,r0
ram:0006a2d0  bnc 0x0006a29a
ram:0006a2d2  LAB_ram_0006a2d2: mov r28,r17
ram:0006a2d4  cmp r0,r17
ram:0006a2d6  bne 0x0006a2e4
ram:0006a2d8  add 0x1,r29
ram:0006a2da  zxb r29
ram:0006a2dc  mov r28,r16
ram:0006a2de  mov r16,r11
ram:0006a2e0  zxb r11
ram:0006a2e2  br 0x0006a2ea
ram:0006a2e4  LAB_ram_0006a2e4: mov r28,r15
ram:0006a2e6  mov r15,r11
ram:0006a2e8  zxb r11
ram:0006a2ea  LAB_ram_0006a2ea: mov r11,r10
ram:0006a2ec  ld.w 0x10[sp],lp
ram:0006a2f0  ld.w 0x0[sp],r29
ram:0006a2f4  ld.w 0x4[sp],r28
ram:0006a2f8  ld.w 0x8[sp],r27
ram:0006a2fc  ld.w 0xc[sp],r26
ram:0006a300  addi 0x14,sp,sp
ram:0006a304  jmp [lp]
*/
