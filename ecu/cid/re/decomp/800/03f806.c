// did_4F @ ram:0003f806  (88 bytes)

/* DID 4F: EEPROM 0xD4 */

undefined4 did_4F(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xd4,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0xd4,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f806  add -0x8,sp
ram:0003f808  st.w lp,0x4[sp]
ram:0003f80c  st.w r29,0x0[sp]
ram:0003f810  mov r7,r10
ram:0003f812  zxb r9
ram:0003f814  mov 0x0,r29
ram:0003f816  mov r9,r17
ram:0003f818  cmp r0,r17
ram:0003f81a  be 0x0003f834
ram:0003f81c  mov r10,r7
ram:0003f81e  movea 0xd4,r0,r6
ram:0003f822  mov 0x1,r8
ram:0003f824  jarl 0x00069156,lp
ram:0003f828  mov r10,r11
ram:0003f82a  cmp r0,r11
ram:0003f82c  bne 0x0003f84a
ram:0003f82e  movea 0x22,r0,r29
ram:0003f832  br 0x0003f84a
ram:0003f834  LAB_ram_0003f834: mov r10,r7
ram:0003f836  movea 0xd4,r0,r6
ram:0003f83a  mov 0x1,r8
ram:0003f83c  jarl 0x00069348,lp
ram:0003f840  mov r10,r11
ram:0003f842  cmp r0,r11
ram:0003f844  bne 0x0003f84a
ram:0003f846  movea 0x22,r0,r29
ram:0003f84a  LAB_ram_0003f84a: mov r29,r16
ram:0003f84c  mov r16,r11
ram:0003f84e  zxb r11
ram:0003f850  mov r11,r10
ram:0003f852  ld.w 0x4[sp],lp
ram:0003f856  ld.w 0x0[sp],r29
ram:0003f85a  add 0x8,sp
ram:0003f85c  jmp [lp]
*/
