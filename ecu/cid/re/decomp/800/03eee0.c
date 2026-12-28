// did_13_identification_block @ ram:0003eee0  (180 bytes)

/* DID 13: EEPROM 0x100-0x127 and 0-4 */

undefined4
did_13_identification_block(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = eeprom_read(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = eeprom_write_check(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003eee0  add -0xc,sp
ram:0003eee2  st.w lp,0x8[sp]
ram:0003eee6  st.w r28,0x4[sp]
ram:0003eeea  st.w r29,0x0[sp]
ram:0003eeee  mov r7,r29
ram:0003eef0  zxb r9
ram:0003eef2  mov 0x0,r28
ram:0003eef4  mov r9,r17
ram:0003eef6  cmp r0,r17
ram:0003eef8  be 0x0003ef3c
ram:0003eefa  mov r29,r7
ram:0003eefc  movea 0x100,r0,r6
ram:0003ef00  movea 0x28,r0,r8
ram:0003ef04  jarl 0x00069156,lp
ram:0003ef08  mov r10,r11
ram:0003ef0a  cmp r0,r11
ram:0003ef0c  be 0x0003ef36
ram:0003ef0e  addi 0x28,r29,r16
ram:0003ef12  mov r16,r7
ram:0003ef14  mov 0x0,r6
ram:0003ef16  mov 0x3,r8
ram:0003ef18  jarl 0x00069156,lp
ram:0003ef1c  mov r10,r11
ram:0003ef1e  cmp r0,r11
ram:0003ef20  be 0x0003ef36
ram:0003ef22  addi 0x2b,r29,r15
ram:0003ef26  mov r15,r7
ram:0003ef28  mov 0x3,r6
ram:0003ef2a  mov 0x2,r8
ram:0003ef2c  jarl 0x00069156,lp
ram:0003ef30  mov r10,r11
ram:0003ef32  cmp r0,r11
ram:0003ef34  bne 0x0003ef7c
ram:0003ef36  LAB_ram_0003ef36: movea 0x22,r0,r28
ram:0003ef3a  br 0x0003ef7c
ram:0003ef3c  LAB_ram_0003ef3c: mov r29,r7
ram:0003ef3e  movea 0x100,r0,r6
ram:0003ef42  movea 0x28,r0,r8
ram:0003ef46  jarl 0x00069348,lp
ram:0003ef4a  mov r10,r11
ram:0003ef4c  cmp r0,r11
ram:0003ef4e  be 0x0003ef78
ram:0003ef50  addi 0x28,r29,r14
ram:0003ef54  mov r14,r7
ram:0003ef56  mov 0x0,r6
ram:0003ef58  mov 0x3,r8
ram:0003ef5a  jarl 0x00069348,lp
ram:0003ef5e  mov r10,r11
ram:0003ef60  cmp r0,r11
ram:0003ef62  be 0x0003ef78
ram:0003ef64  addi 0x2b,r29,r13
ram:0003ef68  mov r13,r7
ram:0003ef6a  mov 0x3,r6
ram:0003ef6c  mov 0x2,r8
ram:0003ef6e  jarl 0x00069348,lp
ram:0003ef72  mov r10,r11
ram:0003ef74  cmp r0,r11
ram:0003ef76  bne 0x0003ef7c
ram:0003ef78  LAB_ram_0003ef78: movea 0x22,r0,r28
ram:0003ef7c  LAB_ram_0003ef7c: mov r28,r12
ram:0003ef7e  mov r12,r11
ram:0003ef80  zxb r11
ram:0003ef82  mov r11,r10
ram:0003ef84  ld.w 0x8[sp],lp
ram:0003ef88  ld.w 0x0[sp],r29
ram:0003ef8c  ld.w 0x4[sp],r28
ram:0003ef90  add 0xc,sp
ram:0003ef92  jmp [lp]
*/
