// eeprom_write @ ram:00069156  (188 bytes)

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
ram:00069156  addi -0x18,sp,sp
ram:0006915a  st.w lp,0x14[sp]
ram:0006915e  st.w r25,0x10[sp]
ram:00069162  st.w r26,0xc[sp]
ram:00069166  st.w r27,0x8[sp]
ram:0006916a  st.w r28,0x4[sp]
ram:0006916e  st.w r29,0x0[sp]
ram:00069172  mov r6,r29
ram:00069174  zxh r29
ram:00069176  mov r7,r25
ram:00069178  mov r8,r28
ram:0006917a  zxh r28
ram:0006917c  mov 0x1,r27
ram:0006917e  mov r29,r17
ram:00069180  mov r28,r16
ram:00069182  mov r16,r15
ram:00069184  add r17,r15
ram:00069186  addi -0x3a2,r15,r0
ram:0006918a  bgt 0x000691bc
ram:0006918c  mov r29,r14
ram:0006918e  mov r14,r6
ram:00069190  mov r28,r13
ram:00069192  mov r13,r7
ram:00069194  jarl 0x0006a3d6,lp
ram:00069198  mov r10,r11
ram:0006919a  cmp r0,r11
ram:0006919c  be 0x000691bc
ram:0006919e  jarl 0x0006ad94,lp
ram:000691a2  mov r10,r11
ram:000691a4  cmp 0x1,r11
ram:000691a6  be 0x000691bc
ram:000691a8  jarl 0x0006a6c4,lp
ram:000691ac  mov r10,r11
ram:000691ae  cmp r0,r11
ram:000691b0  be 0x000691bc
ram:000691b2  jarl 0x0006b248,lp
ram:000691b6  mov r10,r11
ram:000691b8  cmp r0,r11
ram:000691ba  be 0x000691c0
ram:000691bc  LAB_ram_000691bc: mov 0x0,r27
ram:000691be  br 0x000691ec
ram:000691c0  LAB_ram_000691c0: mov r29,r12
ram:000691c2  mov r12,r6
ram:000691c4  jarl 0x0006a730,lp
ram:000691c8  mov r10,r26
ram:000691ca  mov r29,r11
ram:000691cc  mov r28,r10
ram:000691ce  mov r10,r17
ram:000691d0  add r11,r17
ram:000691d2  mov r17,r16
ram:000691d4  zxh r16
ram:000691d6  mov r16,r15
ram:000691d8  mov r15,r6
ram:000691da  jarl 0x0006a730,lp
ram:000691de  mov r26,r14
ram:000691e0  mov r14,r6
ram:000691e2  mov r10,r13
ram:000691e4  mov r13,r7
ram:000691e6  mov r25,r8
ram:000691e8  jarl 0x000698d2,lp
ram:000691ec  LAB_ram_000691ec: mov r27,r12
ram:000691ee  mov r12,r11
ram:000691f0  zxb r11
ram:000691f2  mov r11,r10
ram:000691f4  ld.w 0x14[sp],lp
ram:000691f8  ld.w 0x0[sp],r29
ram:000691fc  ld.w 0x4[sp],r28
ram:00069200  ld.w 0x8[sp],r27
ram:00069204  ld.w 0xc[sp],r26
ram:00069208  ld.w 0x10[sp],r25
ram:0006920c  addi 0x18,sp,sp
ram:00069210  jmp [lp]
*/
