// diag2_did_73_eeprom_0 @ ram:000416f4  (156 bytes)

/* Same as 0403C4 */

undefined4 diag2_did_73_eeprom_0(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(1,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(2,param_2 + 2,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_read(3,param_2 + 4,1), iVar1 == 0 ||
        (iVar1 = eeprom_read(4,param_2 + 5,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
    else {
      *(undefined1 *)(param_2 + 3) = 0x20;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000416f4  add -0x8,sp
ram:000416f6  st.w lp,0x4[sp]
ram:000416fa  st.w r29,0x0[sp]
ram:000416fe  mov r7,r29
ram:00041700  zxb r9
ram:00041702  mov r9,r17
ram:00041704  cmp r0,r17
ram:00041706  be 0x0004170e
ram:00041708  movea 0x31,r0,r11
ram:0004170c  br 0x00041782
ram:0004170e  LAB_ram_0004170e: mov r29,r7
ram:00041710  mov 0x0,r6
ram:00041712  mov 0x1,r8
ram:00041714  jarl 0x00069348,lp
ram:00041718  mov r10,r11
ram:0004171a  cmp r0,r11
ram:0004171c  be 0x0004176e
ram:0004171e  addi 0x1,r29,r16
ram:00041722  mov r16,r7
ram:00041724  mov 0x1,r6
ram:00041726  mov 0x1,r8
ram:00041728  jarl 0x00069348,lp
ram:0004172c  mov r10,r11
ram:0004172e  cmp r0,r11
ram:00041730  be 0x0004176e
ram:00041732  addi 0x2,r29,r15
ram:00041736  mov r15,r7
ram:00041738  mov 0x2,r6
ram:0004173a  mov 0x1,r8
ram:0004173c  jarl 0x00069348,lp
ram:00041740  mov r10,r11
ram:00041742  cmp r0,r11
ram:00041744  be 0x0004176e
ram:00041746  addi 0x4,r29,r14
ram:0004174a  mov r14,r7
ram:0004174c  mov 0x3,r6
ram:0004174e  mov 0x1,r8
ram:00041750  jarl 0x00069348,lp
ram:00041754  mov r10,r11
ram:00041756  cmp r0,r11
ram:00041758  be 0x0004176e
ram:0004175a  addi 0x5,r29,r13
ram:0004175e  mov r13,r7
ram:00041760  mov 0x4,r6
ram:00041762  mov 0x1,r8
ram:00041764  jarl 0x00069348,lp
ram:00041768  mov r10,r11
ram:0004176a  cmp r0,r11
ram:0004176c  bne 0x00041774
ram:0004176e  LAB_ram_0004176e: movea 0x22,r0,r11
ram:00041772  br 0x00041782
ram:00041774  LAB_ram_00041774: addi 0x3,r29,r12
ram:00041778  movea 0x20,r0,r11
ram:0004177c  st.b r11,0x0[r12]
ram:00041780  mov 0x0,r11
ram:00041782  LAB_ram_00041782: mov r11,r10
ram:00041784  ld.w 0x4[sp],lp
ram:00041788  ld.w 0x0[sp],r29
ram:0004178c  add 0x8,sp
ram:0004178e  jmp [lp]
*/
