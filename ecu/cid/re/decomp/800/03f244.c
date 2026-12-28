// did_26_limits_9F @ ram:0003f244  (184 bytes)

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
ram:0003f244  add -0xc,sp
ram:0003f246  st.w lp,0x8[sp]
ram:0003f24a  st.w r28,0x4[sp]
ram:0003f24e  st.w r29,0x0[sp]
ram:0003f252  mov r7,r29
ram:0003f254  zxb r9
ram:0003f256  mov 0x0,r28
ram:0003f258  mov r9,r17
ram:0003f25a  cmp r0,r17
ram:0003f25c  be 0x0003f2a2
ram:0003f25e  mov r29,r7
ram:0003f260  movea 0x9f,r0,r6
ram:0003f264  mov 0x1,r8
ram:0003f266  jarl 0x00069156,lp
ram:0003f26a  mov r10,r11
ram:0003f26c  cmp r0,r11
ram:0003f26e  be 0x0003f29c
ram:0003f270  addi 0x1,r29,r16
ram:0003f274  mov r16,r7
ram:0003f276  movea 0x9e,r0,r6
ram:0003f27a  mov 0x1,r8
ram:0003f27c  jarl 0x00069156,lp
ram:0003f280  mov r10,r11
ram:0003f282  cmp r0,r11
ram:0003f284  be 0x0003f29c
ram:0003f286  addi 0x2,r29,r15
ram:0003f28a  mov r15,r7
ram:0003f28c  movea 0xa0,r0,r6
ram:0003f290  mov 0x1,r8
ram:0003f292  jarl 0x00069156,lp
ram:0003f296  mov r10,r11
ram:0003f298  cmp r0,r11
ram:0003f29a  bne 0x0003f2e4
ram:0003f29c  LAB_ram_0003f29c: movea 0x22,r0,r28
ram:0003f2a0  br 0x0003f2e4
ram:0003f2a2  LAB_ram_0003f2a2: mov r29,r7
ram:0003f2a4  movea 0x9f,r0,r6
ram:0003f2a8  mov 0x1,r8
ram:0003f2aa  jarl 0x00069348,lp
ram:0003f2ae  mov r10,r11
ram:0003f2b0  cmp r0,r11
ram:0003f2b2  be 0x0003f2e0
ram:0003f2b4  addi 0x1,r29,r14
ram:0003f2b8  mov r14,r7
ram:0003f2ba  movea 0x9e,r0,r6
ram:0003f2be  mov 0x1,r8
ram:0003f2c0  jarl 0x00069348,lp
ram:0003f2c4  mov r10,r11
ram:0003f2c6  cmp r0,r11
ram:0003f2c8  be 0x0003f2e0
ram:0003f2ca  addi 0x2,r29,r13
ram:0003f2ce  mov r13,r7
ram:0003f2d0  movea 0xa0,r0,r6
ram:0003f2d4  mov 0x1,r8
ram:0003f2d6  jarl 0x00069348,lp
ram:0003f2da  mov r10,r11
ram:0003f2dc  cmp r0,r11
ram:0003f2de  bne 0x0003f2e4
ram:0003f2e0  LAB_ram_0003f2e0: movea 0x22,r0,r28
ram:0003f2e4  LAB_ram_0003f2e4: mov r28,r12
ram:0003f2e6  mov r12,r11
ram:0003f2e8  zxb r11
ram:0003f2ea  mov r11,r10
ram:0003f2ec  ld.w 0x8[sp],lp
ram:0003f2f0  ld.w 0x0[sp],r29
ram:0003f2f4  ld.w 0x4[sp],r28
ram:0003f2f8  add 0xc,sp
ram:0003f2fa  jmp [lp]
*/
