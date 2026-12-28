// did_4C @ ram:0003f712  (228 bytes)

/* DID 4C: feature bits EEPROM 0xA6-0xA9 */

undefined4 did_4C(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xa6,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(0xa7,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0xa8,param_2 + 2,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0xa9,param_2 + 3,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0xa6,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0xa7,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_write_check(0xa8,param_2 + 2,1), iVar1 == 0 ||
        (iVar1 = eeprom_write_check(0xa9,param_2 + 3,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f712  add -0xc,sp
ram:0003f714  st.w lp,0x8[sp]
ram:0003f718  st.w r28,0x4[sp]
ram:0003f71c  st.w r29,0x0[sp]
ram:0003f720  mov r7,r29
ram:0003f722  zxb r9
ram:0003f724  mov 0x0,r28
ram:0003f726  mov r9,r17
ram:0003f728  cmp r0,r17
ram:0003f72a  be 0x0003f786
ram:0003f72c  mov r29,r7
ram:0003f72e  movea 0xa6,r0,r6
ram:0003f732  mov 0x1,r8
ram:0003f734  jarl 0x0006925e,lp
ram:0003f738  mov r10,r11
ram:0003f73a  cmp r0,r11
ram:0003f73c  be 0x0003f780
ram:0003f73e  addi 0x1,r29,r16
ram:0003f742  mov r16,r7
ram:0003f744  movea 0xa7,r0,r6
ram:0003f748  mov 0x1,r8
ram:0003f74a  jarl 0x0006925e,lp
ram:0003f74e  mov r10,r11
ram:0003f750  cmp r0,r11
ram:0003f752  be 0x0003f780
ram:0003f754  addi 0x2,r29,r15
ram:0003f758  mov r15,r7
ram:0003f75a  movea 0xa8,r0,r6
ram:0003f75e  mov 0x1,r8
ram:0003f760  jarl 0x0006925e,lp
ram:0003f764  mov r10,r11
ram:0003f766  cmp r0,r11
ram:0003f768  be 0x0003f780
ram:0003f76a  addi 0x3,r29,r14
ram:0003f76e  mov r14,r7
ram:0003f770  movea 0xa9,r0,r6
ram:0003f774  mov 0x1,r8
ram:0003f776  jarl 0x0006925e,lp
ram:0003f77a  mov r10,r11
ram:0003f77c  cmp r0,r11
ram:0003f77e  bne 0x0003f7de
ram:0003f780  LAB_ram_0003f780: movea 0x22,r0,r28
ram:0003f784  br 0x0003f7de
ram:0003f786  LAB_ram_0003f786: mov r29,r7
ram:0003f788  movea 0xa6,r0,r6
ram:0003f78c  mov 0x1,r8
ram:0003f78e  jarl 0x000694b0,lp
ram:0003f792  mov r10,r11
ram:0003f794  cmp r0,r11
ram:0003f796  be 0x0003f7da
ram:0003f798  addi 0x1,r29,r13
ram:0003f79c  mov r13,r7
ram:0003f79e  movea 0xa7,r0,r6
ram:0003f7a2  mov 0x1,r8
ram:0003f7a4  jarl 0x000694b0,lp
ram:0003f7a8  mov r10,r11
ram:0003f7aa  cmp r0,r11
ram:0003f7ac  be 0x0003f7da
ram:0003f7ae  addi 0x2,r29,r12
ram:0003f7b2  mov r12,r7
ram:0003f7b4  movea 0xa8,r0,r6
ram:0003f7b8  mov 0x1,r8
ram:0003f7ba  jarl 0x000694b0,lp
ram:0003f7be  mov r10,r11
ram:0003f7c0  cmp r0,r11
ram:0003f7c2  be 0x0003f7da
ram:0003f7c4  addi 0x3,r29,r11
ram:0003f7c8  mov r11,r7
ram:0003f7ca  movea 0xa9,r0,r6
ram:0003f7ce  mov 0x1,r8
ram:0003f7d0  jarl 0x000694b0,lp
ram:0003f7d4  mov r10,r11
ram:0003f7d6  cmp r0,r11
ram:0003f7d8  bne 0x0003f7de
ram:0003f7da  LAB_ram_0003f7da: movea 0x22,r0,r28
ram:0003f7de  LAB_ram_0003f7de: mov r28,r10
ram:0003f7e0  mov r10,r11
ram:0003f7e2  zxb r11
ram:0003f7e4  mov r11,r10
ram:0003f7e6  ld.w 0x8[sp],lp
ram:0003f7ea  ld.w 0x0[sp],r29
ram:0003f7ee  ld.w 0x4[sp],r28
ram:0003f7f2  add 0xc,sp
ram:0003f7f4  jmp [lp]
*/
