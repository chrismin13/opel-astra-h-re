// OAT_IsPassiveCalcAllowed @ ram:000769ae  (96 bytes)

/* Number of wake-ups below the EEPROM limit (0xFF = no limit) */

undefined4 OAT_IsPassiveCalcAllowed(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_9;
  
  iVar1 = eeprom_read(DAT_ram_000d13b5,&bStack_9,1);
  if (iVar1 == 2) {
    if (bStack_9 == 0xff) {
      uVar2 = 1;
    }
    else if (param_2 < bStack_9) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000769ae  add -0xc,sp
ram:000769b0  st.w lp,0x8[sp]
ram:000769b4  st.w r29,0x4[sp]
ram:000769b8  mov r7,r29
ram:000769ba  zxb r29
ram:000769bc  movhi 0xd,r0,r17
ram:000769c0  ld.bu 0x13b5[r17],r17
ram:000769c4  mov r17,r16
ram:000769c6  mov r16,r6
ram:000769c8  movea 0x3,sp,r7
ram:000769cc  mov 0x1,r8
ram:000769ce  jarl 0x000694b0,lp
ram:000769d2  mov r10,r11
ram:000769d4  cmp 0x2,r11
ram:000769d6  bne 0x000769f8
ram:000769d8  ld.bu 0x3[sp],r15
ram:000769dc  addi -0xff,r15,r0
ram:000769e0  bne 0x000769e6
ram:000769e2  mov 0x1,r11
ram:000769e4  br 0x000769fa
ram:000769e6  LAB_ram_000769e6: mov r29,r14
ram:000769e8  ld.bu 0x3[sp],r13
ram:000769ec  cmp r13,r14
ram:000769ee  bnc 0x000769f4
ram:000769f0  mov 0x1,r11
ram:000769f2  br 0x000769fa
ram:000769f4  LAB_ram_000769f4: mov 0x0,r11
ram:000769f6  br 0x000769fa
ram:000769f8  LAB_ram_000769f8: mov 0x0,r11
ram:000769fa  LAB_ram_000769fa: mov r11,r12
ram:000769fc  mov r12,r11
ram:000769fe  zxb r11
ram:00076a00  mov r11,r10
ram:00076a02  ld.w 0x8[sp],lp
ram:00076a06  ld.w 0x4[sp],r29
ram:00076a0a  add 0xc,sp
ram:00076a0c  jmp [lp]
*/
