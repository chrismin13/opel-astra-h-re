// did_24_limits_99 @ ram:0003f150  (184 bytes)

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
ram:0003f150  add -0xc,sp
ram:0003f152  st.w lp,0x8[sp]
ram:0003f156  st.w r28,0x4[sp]
ram:0003f15a  st.w r29,0x0[sp]
ram:0003f15e  mov r7,r29
ram:0003f160  zxb r9
ram:0003f162  mov 0x0,r28
ram:0003f164  mov r9,r17
ram:0003f166  cmp r0,r17
ram:0003f168  be 0x0003f1ae
ram:0003f16a  mov r29,r7
ram:0003f16c  movea 0x99,r0,r6
ram:0003f170  mov 0x1,r8
ram:0003f172  jarl 0x0006925e,lp
ram:0003f176  mov r10,r11
ram:0003f178  cmp r0,r11
ram:0003f17a  be 0x0003f1a8
ram:0003f17c  addi 0x1,r29,r16
ram:0003f180  mov r16,r7
ram:0003f182  movea 0x98,r0,r6
ram:0003f186  mov 0x1,r8
ram:0003f188  jarl 0x0006925e,lp
ram:0003f18c  mov r10,r11
ram:0003f18e  cmp r0,r11
ram:0003f190  be 0x0003f1a8
ram:0003f192  addi 0x2,r29,r15
ram:0003f196  mov r15,r7
ram:0003f198  movea 0x9a,r0,r6
ram:0003f19c  mov 0x1,r8
ram:0003f19e  jarl 0x0006925e,lp
ram:0003f1a2  mov r10,r11
ram:0003f1a4  cmp r0,r11
ram:0003f1a6  bne 0x0003f1f0
ram:0003f1a8  LAB_ram_0003f1a8: movea 0x22,r0,r28
ram:0003f1ac  br 0x0003f1f0
ram:0003f1ae  LAB_ram_0003f1ae: mov r29,r7
ram:0003f1b0  movea 0x99,r0,r6
ram:0003f1b4  mov 0x1,r8
ram:0003f1b6  jarl 0x000694b0,lp
ram:0003f1ba  mov r10,r11
ram:0003f1bc  cmp r0,r11
ram:0003f1be  be 0x0003f1ec
ram:0003f1c0  addi 0x1,r29,r14
ram:0003f1c4  mov r14,r7
ram:0003f1c6  movea 0x98,r0,r6
ram:0003f1ca  mov 0x1,r8
ram:0003f1cc  jarl 0x000694b0,lp
ram:0003f1d0  mov r10,r11
ram:0003f1d2  cmp r0,r11
ram:0003f1d4  be 0x0003f1ec
ram:0003f1d6  addi 0x2,r29,r13
ram:0003f1da  mov r13,r7
ram:0003f1dc  movea 0x9a,r0,r6
ram:0003f1e0  mov 0x1,r8
ram:0003f1e2  jarl 0x000694b0,lp
ram:0003f1e6  mov r10,r11
ram:0003f1e8  cmp r0,r11
ram:0003f1ea  bne 0x0003f1f0
ram:0003f1ec  LAB_ram_0003f1ec: movea 0x22,r0,r28
ram:0003f1f0  LAB_ram_0003f1f0: mov r28,r12
ram:0003f1f2  mov r12,r11
ram:0003f1f4  zxb r11
ram:0003f1f6  mov r11,r10
ram:0003f1f8  ld.w 0x8[sp],lp
ram:0003f1fc  ld.w 0x0[sp],r29
ram:0003f200  ld.w 0x4[sp],r28
ram:0003f204  add 0xc,sp
ram:0003f206  jmp [lp]
*/
