// did_24_limits_99 @ ram:0003f0d4  (184 bytes)

/* DID 24: EEPROM 0x99, 0x98, 0x9A */

undefined4 did_24_limits_99(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x99,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x98,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9a,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x99,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x98,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_write_check(0x9a,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f0d4  add -0xc,sp
ram:0003f0d6  st.w lp,0x8[sp]
ram:0003f0da  st.w r28,0x4[sp]
ram:0003f0de  st.w r29,0x0[sp]
ram:0003f0e2  mov r7,r29
ram:0003f0e4  zxb r9
ram:0003f0e6  mov 0x0,r28
ram:0003f0e8  mov r9,r17
ram:0003f0ea  cmp r0,r17
ram:0003f0ec  be 0x0003f132
ram:0003f0ee  mov r29,r7
ram:0003f0f0  movea 0x99,r0,r6
ram:0003f0f4  mov 0x1,r8
ram:0003f0f6  jarl 0x00069156,lp
ram:0003f0fa  mov r10,r11
ram:0003f0fc  cmp r0,r11
ram:0003f0fe  be 0x0003f12c
ram:0003f100  addi 0x1,r29,r16
ram:0003f104  mov r16,r7
ram:0003f106  movea 0x98,r0,r6
ram:0003f10a  mov 0x1,r8
ram:0003f10c  jarl 0x00069156,lp
ram:0003f110  mov r10,r11
ram:0003f112  cmp r0,r11
ram:0003f114  be 0x0003f12c
ram:0003f116  addi 0x2,r29,r15
ram:0003f11a  mov r15,r7
ram:0003f11c  movea 0x9a,r0,r6
ram:0003f120  mov 0x1,r8
ram:0003f122  jarl 0x00069156,lp
ram:0003f126  mov r10,r11
ram:0003f128  cmp r0,r11
ram:0003f12a  bne 0x0003f174
ram:0003f12c  LAB_ram_0003f12c: movea 0x22,r0,r28
ram:0003f130  br 0x0003f174
ram:0003f132  LAB_ram_0003f132: mov r29,r7
ram:0003f134  movea 0x99,r0,r6
ram:0003f138  mov 0x1,r8
ram:0003f13a  jarl 0x00069348,lp
ram:0003f13e  mov r10,r11
ram:0003f140  cmp r0,r11
ram:0003f142  be 0x0003f170
ram:0003f144  addi 0x1,r29,r14
ram:0003f148  mov r14,r7
ram:0003f14a  movea 0x98,r0,r6
ram:0003f14e  mov 0x1,r8
ram:0003f150  jarl 0x00069348,lp
ram:0003f154  mov r10,r11
ram:0003f156  cmp r0,r11
ram:0003f158  be 0x0003f170
ram:0003f15a  addi 0x2,r29,r13
ram:0003f15e  mov r13,r7
ram:0003f160  movea 0x9a,r0,r6
ram:0003f164  mov 0x1,r8
ram:0003f166  jarl 0x00069348,lp
ram:0003f16a  mov r10,r11
ram:0003f16c  cmp r0,r11
ram:0003f16e  bne 0x0003f174
ram:0003f170  LAB_ram_0003f170: movea 0x22,r0,r28
ram:0003f174  LAB_ram_0003f174: mov r28,r12
ram:0003f176  mov r12,r11
ram:0003f178  zxb r11
ram:0003f17a  mov r11,r10
ram:0003f17c  ld.w 0x8[sp],lp
ram:0003f180  ld.w 0x0[sp],r29
ram:0003f184  ld.w 0x4[sp],r28
ram:0003f188  add 0xc,sp
ram:0003f18a  jmp [lp]
*/
