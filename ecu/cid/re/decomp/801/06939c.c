// eeprom_write_state @ ram:0006939c  (230 bytes)

/* (address, length) 0 page defect, 1 written, 2 still busy */

int eeprom_write_state(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  
  iVar5 = 1;
  iVar1 = eeprom_chip_length(param_1,param_2);
  uVar2 = eeprom_chip_address(param_1);
  if ((int)(iVar1 + uVar2) < 0x401) {
    uVar6 = 1;
    do {
      iVar3 = eeprom_page_flag(uVar6,8);
      if ((iVar3 == 0) && (iVar3 = eeprom_page_flag(uVar6,6), iVar3 == 0)) {
        iVar5 = 2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    if (iVar5 == 1) {
      for (uVar4 = uVar2 >> 5; uVar4 = uVar4 & 0xffff, iVar3 = iVar1 + uVar2 + -1,
          (int)uVar4 <= (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1b)) >> 5; uVar4 = uVar4 + 1) {
        iVar3 = eeprom_page_flag(uVar4,6);
        if (iVar3 != 0) {
          iVar5 = 0;
        }
      }
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


/* ---- disassembly ----
ram:0006939c  addi -0x14,sp,sp
ram:000693a0  st.w lp,0x10[sp]
ram:000693a4  st.w r26,0xc[sp]
ram:000693a8  st.w r27,0x8[sp]
ram:000693ac  st.w r28,0x4[sp]
ram:000693b0  st.w r29,0x0[sp]
ram:000693b4  mov r6,r29
ram:000693b6  zxh r29
ram:000693b8  mov r7,r10
ram:000693ba  zxh r10
ram:000693bc  mov 0x1,r28
ram:000693be  mov r29,r17
ram:000693c0  mov r17,r6
ram:000693c2  mov r10,r16
ram:000693c4  mov r16,r7
ram:000693c6  jarl 0x0006a754,lp
ram:000693ca  mov r10,r26
ram:000693cc  mov r29,r15
ram:000693ce  mov r15,r6
ram:000693d0  jarl 0x0006a730,lp
ram:000693d4  mov r10,r11
ram:000693d6  mov r11,r27
ram:000693d8  mov r27,r14
ram:000693da  mov r26,r13
ram:000693dc  mov r13,r12
ram:000693de  add r14,r12
ram:000693e0  addi -0x400,r12,r0
ram:000693e4  ble 0x000693ea
ram:000693e6  mov 0x0,r28
ram:000693e8  br 0x00069464
ram:000693ea  LAB_ram_000693ea: mov 0x1,r29
ram:000693ec  LAB_ram_000693ec: mov r29,r11
ram:000693ee  mov r11,r6
ram:000693f0  mov 0x8,r7
ram:000693f2  jarl 0x00069e66,lp
ram:000693f6  mov r10,r11
ram:000693f8  cmp r0,r11
ram:000693fa  bne 0x0006940e
ram:000693fc  mov r29,r10
ram:000693fe  mov r10,r6
ram:00069400  mov 0x6,r7
ram:00069402  jarl 0x00069e66,lp
ram:00069406  mov r10,r11
ram:00069408  cmp r0,r11
ram:0006940a  bne 0x0006940e
ram:0006940c  mov 0x2,r28
ram:0006940e  LAB_ram_0006940e: add 0x1,r29
ram:00069410  zxh r29
ram:00069412  mov r29,r17
ram:00069414  addi -0x20,r17,r0
ram:00069418  bnc 0x000693ec
ram:0006941a  cmp 0x1,r28
ram:0006941c  bne 0x00069464
ram:0006941e  mov r27,r16
ram:00069420  shr 0x5,r16
ram:00069422  mov r16,r15
ram:00069424  mov r15,r14
ram:00069426  zxh r14
ram:00069428  mov r14,r29
ram:0006942a  br 0x00069442
ram:0006942c  LAB_ram_0006942c: mov r29,r13
ram:0006942e  mov r13,r6
ram:00069430  mov 0x6,r7
ram:00069432  jarl 0x00069e66,lp
ram:00069436  mov r10,r11
ram:00069438  cmp r0,r11
ram:0006943a  be 0x0006943e
ram:0006943c  mov 0x0,r28
ram:0006943e  LAB_ram_0006943e: add 0x1,r29
ram:00069440  zxh r29
ram:00069442  LAB_ram_00069442: mov r27,r12
ram:00069444  mov r26,r11
ram:00069446  mov r11,r10
ram:00069448  add r12,r10
ram:0006944a  addi -0x1,r10,r11
ram:0006944e  mov r29,r17
ram:00069450  mov r11,r16
ram:00069452  sar 0x1f,r16
ram:00069454  mov r16,r15
ram:00069456  shr 0x1b,r15
ram:00069458  mov r11,r14
ram:0006945a  add r15,r14
ram:0006945c  mov r14,r13
ram:0006945e  sar 0x5,r13
ram:00069460  cmp r13,r17
ram:00069462  ble 0x0006942c
ram:00069464  LAB_ram_00069464: mov r28,r11
ram:00069466  mov r11,r10
ram:00069468  ld.w 0x10[sp],lp
ram:0006946c  ld.w 0x0[sp],r29
ram:00069470  ld.w 0x4[sp],r28
ram:00069474  ld.w 0x8[sp],r27
ram:00069478  ld.w 0xc[sp],r26
ram:0006947c  addi 0x14,sp,sp
ram:00069480  jmp [lp]
*/
