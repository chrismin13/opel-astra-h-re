// OAT_IsPassiveCalcAllowed @ ram:00076424  (96 bytes)

/* Number of wake-ups below the EEPROM limit (0xFF = no limit) */

undefined4 OAT_IsPassiveCalcAllowed(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_9;
  
  iVar1 = eeprom_read(DAT_ram_000d0361,&bStack_9,1);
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
ram:00076424  add -0xc,sp
ram:00076426  st.w lp,0x8[sp]
ram:0007642a  st.w r29,0x4[sp]
ram:0007642e  mov r7,r29
ram:00076430  zxb r29
ram:00076432  movhi 0xd,r0,r17
ram:00076436  ld.bu 0x361[r17],r17
ram:0007643a  mov r17,r16
ram:0007643c  mov r16,r6
ram:0007643e  movea 0x3,sp,r7
ram:00076442  mov 0x1,r8
ram:00076444  jarl 0x00069348,lp
ram:00076448  mov r10,r11
ram:0007644a  cmp 0x2,r11
ram:0007644c  bne 0x0007646e
ram:0007644e  ld.bu 0x3[sp],r15
ram:00076452  addi -0xff,r15,r0
ram:00076456  bne 0x0007645c
ram:00076458  mov 0x1,r11
ram:0007645a  br 0x00076470
ram:0007645c  LAB_ram_0007645c: mov r29,r14
ram:0007645e  ld.bu 0x3[sp],r13
ram:00076462  cmp r13,r14
ram:00076464  bnc 0x0007646a
ram:00076466  mov 0x1,r11
ram:00076468  br 0x00076470
ram:0007646a  LAB_ram_0007646a: mov 0x0,r11
ram:0007646c  br 0x00076470
ram:0007646e  LAB_ram_0007646e: mov 0x0,r11
ram:00076470  LAB_ram_00076470: mov r11,r12
ram:00076472  mov r12,r11
ram:00076474  zxb r11
ram:00076476  mov r11,r10
ram:00076478  ld.w 0x8[sp],lp
ram:0007647c  ld.w 0x4[sp],r29
ram:00076480  add 0xc,sp
ram:00076482  jmp [lp]
*/
