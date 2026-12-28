// did_26_limits_9F @ ram:0003f2c0  (184 bytes)

/* DID 26: EEPROM 0x9F, 0x9E, 0xA0 */

undefined4 did_26_limits_9F(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x9f,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x9e,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0xa0,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x9f,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x9e,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_write_check(0xa0,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f2c0  add -0xc,sp
ram:0003f2c2  st.w lp,0x8[sp]
ram:0003f2c6  st.w r28,0x4[sp]
ram:0003f2ca  st.w r29,0x0[sp]
ram:0003f2ce  mov r7,r29
ram:0003f2d0  zxb r9
ram:0003f2d2  mov 0x0,r28
ram:0003f2d4  mov r9,r17
ram:0003f2d6  cmp r0,r17
ram:0003f2d8  be 0x0003f31e
ram:0003f2da  mov r29,r7
ram:0003f2dc  movea 0x9f,r0,r6
ram:0003f2e0  mov 0x1,r8
ram:0003f2e2  jarl 0x0006925e,lp
ram:0003f2e6  mov r10,r11
ram:0003f2e8  cmp r0,r11
ram:0003f2ea  be 0x0003f318
ram:0003f2ec  addi 0x1,r29,r16
ram:0003f2f0  mov r16,r7
ram:0003f2f2  movea 0x9e,r0,r6
ram:0003f2f6  mov 0x1,r8
ram:0003f2f8  jarl 0x0006925e,lp
ram:0003f2fc  mov r10,r11
ram:0003f2fe  cmp r0,r11
ram:0003f300  be 0x0003f318
ram:0003f302  addi 0x2,r29,r15
ram:0003f306  mov r15,r7
ram:0003f308  movea 0xa0,r0,r6
ram:0003f30c  mov 0x1,r8
ram:0003f30e  jarl 0x0006925e,lp
ram:0003f312  mov r10,r11
ram:0003f314  cmp r0,r11
ram:0003f316  bne 0x0003f360
ram:0003f318  LAB_ram_0003f318: movea 0x22,r0,r28
ram:0003f31c  br 0x0003f360
ram:0003f31e  LAB_ram_0003f31e: mov r29,r7
ram:0003f320  movea 0x9f,r0,r6
ram:0003f324  mov 0x1,r8
ram:0003f326  jarl 0x000694b0,lp
ram:0003f32a  mov r10,r11
ram:0003f32c  cmp r0,r11
ram:0003f32e  be 0x0003f35c
ram:0003f330  addi 0x1,r29,r14
ram:0003f334  mov r14,r7
ram:0003f336  movea 0x9e,r0,r6
ram:0003f33a  mov 0x1,r8
ram:0003f33c  jarl 0x000694b0,lp
ram:0003f340  mov r10,r11
ram:0003f342  cmp r0,r11
ram:0003f344  be 0x0003f35c
ram:0003f346  addi 0x2,r29,r13
ram:0003f34a  mov r13,r7
ram:0003f34c  movea 0xa0,r0,r6
ram:0003f350  mov 0x1,r8
ram:0003f352  jarl 0x000694b0,lp
ram:0003f356  mov r10,r11
ram:0003f358  cmp r0,r11
ram:0003f35a  bne 0x0003f360
ram:0003f35c  LAB_ram_0003f35c: movea 0x22,r0,r28
ram:0003f360  LAB_ram_0003f360: mov r28,r12
ram:0003f362  mov r12,r11
ram:0003f364  zxb r11
ram:0003f366  mov r11,r10
ram:0003f368  ld.w 0x8[sp],lp
ram:0003f36c  ld.w 0x0[sp],r29
ram:0003f370  ld.w 0x4[sp],r28
ram:0003f374  add 0xc,sp
ram:0003f376  jmp [lp]
*/
