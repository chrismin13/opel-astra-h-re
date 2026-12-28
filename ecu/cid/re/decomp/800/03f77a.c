// did_4D @ ram:0003f77a  (140 bytes)

/* DID 4D: EEPROM 0xD2, 0xD3 */

undefined4 did_4D(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xd2,param_2,1);
    if ((iVar1 == 0) || (iVar1 = eeprom_read(0xd3,param_2 + 1,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0xd2,param_2,1);
    if ((iVar1 == 0) || (iVar1 = eeprom_write_check(0xd3,param_2 + 1,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f77a  add -0xc,sp
ram:0003f77c  st.w lp,0x8[sp]
ram:0003f780  st.w r28,0x4[sp]
ram:0003f784  st.w r29,0x0[sp]
ram:0003f788  mov r7,r29
ram:0003f78a  zxb r9
ram:0003f78c  mov 0x0,r28
ram:0003f78e  mov r9,r17
ram:0003f790  cmp r0,r17
ram:0003f792  be 0x0003f7c2
ram:0003f794  mov r29,r7
ram:0003f796  movea 0xd2,r0,r6
ram:0003f79a  mov 0x1,r8
ram:0003f79c  jarl 0x00069156,lp
ram:0003f7a0  mov r10,r11
ram:0003f7a2  cmp r0,r11
ram:0003f7a4  be 0x0003f7bc
ram:0003f7a6  addi 0x1,r29,r16
ram:0003f7aa  mov r16,r7
ram:0003f7ac  movea 0xd3,r0,r6
ram:0003f7b0  mov 0x1,r8
ram:0003f7b2  jarl 0x00069156,lp
ram:0003f7b6  mov r10,r11
ram:0003f7b8  cmp r0,r11
ram:0003f7ba  bne 0x0003f7ee
ram:0003f7bc  LAB_ram_0003f7bc: movea 0x22,r0,r28
ram:0003f7c0  br 0x0003f7ee
ram:0003f7c2  LAB_ram_0003f7c2: mov r29,r7
ram:0003f7c4  movea 0xd2,r0,r6
ram:0003f7c8  mov 0x1,r8
ram:0003f7ca  jarl 0x00069348,lp
ram:0003f7ce  mov r10,r11
ram:0003f7d0  cmp r0,r11
ram:0003f7d2  be 0x0003f7ea
ram:0003f7d4  addi 0x1,r29,r15
ram:0003f7d8  mov r15,r7
ram:0003f7da  movea 0xd3,r0,r6
ram:0003f7de  mov 0x1,r8
ram:0003f7e0  jarl 0x00069348,lp
ram:0003f7e4  mov r10,r11
ram:0003f7e6  cmp r0,r11
ram:0003f7e8  bne 0x0003f7ee
ram:0003f7ea  LAB_ram_0003f7ea: movea 0x22,r0,r28
ram:0003f7ee  LAB_ram_0003f7ee: mov r28,r14
ram:0003f7f0  mov r14,r11
ram:0003f7f2  zxb r11
ram:0003f7f4  mov r11,r10
ram:0003f7f6  ld.w 0x8[sp],lp
ram:0003f7fa  ld.w 0x0[sp],r29
ram:0003f7fe  ld.w 0x4[sp],r28
ram:0003f802  add 0xc,sp
ram:0003f804  jmp [lp]
*/
