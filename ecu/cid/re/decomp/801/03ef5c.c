// did_13_identification_block @ ram:0003ef5c  (180 bytes)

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
ram:0003ef5c  add -0xc,sp
ram:0003ef5e  st.w lp,0x8[sp]
ram:0003ef62  st.w r28,0x4[sp]
ram:0003ef66  st.w r29,0x0[sp]
ram:0003ef6a  mov r7,r29
ram:0003ef6c  zxb r9
ram:0003ef6e  mov 0x0,r28
ram:0003ef70  mov r9,r17
ram:0003ef72  cmp r0,r17
ram:0003ef74  be 0x0003efb8
ram:0003ef76  mov r29,r7
ram:0003ef78  movea 0x100,r0,r6
ram:0003ef7c  movea 0x28,r0,r8
ram:0003ef80  jarl 0x0006925e,lp
ram:0003ef84  mov r10,r11
ram:0003ef86  cmp r0,r11
ram:0003ef88  be 0x0003efb2
ram:0003ef8a  addi 0x28,r29,r16
ram:0003ef8e  mov r16,r7
ram:0003ef90  mov 0x0,r6
ram:0003ef92  mov 0x3,r8
ram:0003ef94  jarl 0x0006925e,lp
ram:0003ef98  mov r10,r11
ram:0003ef9a  cmp r0,r11
ram:0003ef9c  be 0x0003efb2
ram:0003ef9e  addi 0x2b,r29,r15
ram:0003efa2  mov r15,r7
ram:0003efa4  mov 0x3,r6
ram:0003efa6  mov 0x2,r8
ram:0003efa8  jarl 0x0006925e,lp
ram:0003efac  mov r10,r11
ram:0003efae  cmp r0,r11
ram:0003efb0  bne 0x0003eff8
ram:0003efb2  LAB_ram_0003efb2: movea 0x22,r0,r28
ram:0003efb6  br 0x0003eff8
ram:0003efb8  LAB_ram_0003efb8: mov r29,r7
ram:0003efba  movea 0x100,r0,r6
ram:0003efbe  movea 0x28,r0,r8
ram:0003efc2  jarl 0x000694b0,lp
ram:0003efc6  mov r10,r11
ram:0003efc8  cmp r0,r11
ram:0003efca  be 0x0003eff4
ram:0003efcc  addi 0x28,r29,r14
ram:0003efd0  mov r14,r7
ram:0003efd2  mov 0x0,r6
ram:0003efd4  mov 0x3,r8
ram:0003efd6  jarl 0x000694b0,lp
ram:0003efda  mov r10,r11
ram:0003efdc  cmp r0,r11
ram:0003efde  be 0x0003eff4
ram:0003efe0  addi 0x2b,r29,r13
ram:0003efe4  mov r13,r7
ram:0003efe6  mov 0x3,r6
ram:0003efe8  mov 0x2,r8
ram:0003efea  jarl 0x000694b0,lp
ram:0003efee  mov r10,r11
ram:0003eff0  cmp r0,r11
ram:0003eff2  bne 0x0003eff8
ram:0003eff4  LAB_ram_0003eff4: movea 0x22,r0,r28
ram:0003eff8  LAB_ram_0003eff8: mov r28,r12
ram:0003effa  mov r12,r11
ram:0003effc  zxb r11
ram:0003effe  mov r11,r10
ram:0003f000  ld.w 0x8[sp],lp
ram:0003f004  ld.w 0x0[sp],r29
ram:0003f008  ld.w 0x4[sp],r28
ram:0003f00c  add 0xc,sp
ram:0003f00e  jmp [lp]
*/
