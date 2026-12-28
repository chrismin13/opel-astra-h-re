// did_4D @ ram:0003f7f6  (140 bytes)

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
ram:0003f7f6  add -0xc,sp
ram:0003f7f8  st.w lp,0x8[sp]
ram:0003f7fc  st.w r28,0x4[sp]
ram:0003f800  st.w r29,0x0[sp]
ram:0003f804  mov r7,r29
ram:0003f806  zxb r9
ram:0003f808  mov 0x0,r28
ram:0003f80a  mov r9,r17
ram:0003f80c  cmp r0,r17
ram:0003f80e  be 0x0003f83e
ram:0003f810  mov r29,r7
ram:0003f812  movea 0xd2,r0,r6
ram:0003f816  mov 0x1,r8
ram:0003f818  jarl 0x0006925e,lp
ram:0003f81c  mov r10,r11
ram:0003f81e  cmp r0,r11
ram:0003f820  be 0x0003f838
ram:0003f822  addi 0x1,r29,r16
ram:0003f826  mov r16,r7
ram:0003f828  movea 0xd3,r0,r6
ram:0003f82c  mov 0x1,r8
ram:0003f82e  jarl 0x0006925e,lp
ram:0003f832  mov r10,r11
ram:0003f834  cmp r0,r11
ram:0003f836  bne 0x0003f86a
ram:0003f838  LAB_ram_0003f838: movea 0x22,r0,r28
ram:0003f83c  br 0x0003f86a
ram:0003f83e  LAB_ram_0003f83e: mov r29,r7
ram:0003f840  movea 0xd2,r0,r6
ram:0003f844  mov 0x1,r8
ram:0003f846  jarl 0x000694b0,lp
ram:0003f84a  mov r10,r11
ram:0003f84c  cmp r0,r11
ram:0003f84e  be 0x0003f866
ram:0003f850  addi 0x1,r29,r15
ram:0003f854  mov r15,r7
ram:0003f856  movea 0xd3,r0,r6
ram:0003f85a  mov 0x1,r8
ram:0003f85c  jarl 0x000694b0,lp
ram:0003f860  mov r10,r11
ram:0003f862  cmp r0,r11
ram:0003f864  bne 0x0003f86a
ram:0003f866  LAB_ram_0003f866: movea 0x22,r0,r28
ram:0003f86a  LAB_ram_0003f86a: mov r28,r14
ram:0003f86c  mov r14,r11
ram:0003f86e  zxb r11
ram:0003f870  mov r11,r10
ram:0003f872  ld.w 0x8[sp],lp
ram:0003f876  ld.w 0x0[sp],r29
ram:0003f87a  ld.w 0x4[sp],r28
ram:0003f87e  add 0xc,sp
ram:0003f880  jmp [lp]
*/
