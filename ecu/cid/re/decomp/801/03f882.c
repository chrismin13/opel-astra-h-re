// did_4F @ ram:0003f882  (88 bytes)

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
ram:0003f882  add -0x8,sp
ram:0003f884  st.w lp,0x4[sp]
ram:0003f888  st.w r29,0x0[sp]
ram:0003f88c  mov r7,r10
ram:0003f88e  zxb r9
ram:0003f890  mov 0x0,r29
ram:0003f892  mov r9,r17
ram:0003f894  cmp r0,r17
ram:0003f896  be 0x0003f8b0
ram:0003f898  mov r10,r7
ram:0003f89a  movea 0xd4,r0,r6
ram:0003f89e  mov 0x1,r8
ram:0003f8a0  jarl 0x0006925e,lp
ram:0003f8a4  mov r10,r11
ram:0003f8a6  cmp r0,r11
ram:0003f8a8  bne 0x0003f8c6
ram:0003f8aa  movea 0x22,r0,r29
ram:0003f8ae  br 0x0003f8c6
ram:0003f8b0  LAB_ram_0003f8b0: mov r10,r7
ram:0003f8b2  movea 0xd4,r0,r6
ram:0003f8b6  mov 0x1,r8
ram:0003f8b8  jarl 0x000694b0,lp
ram:0003f8bc  mov r10,r11
ram:0003f8be  cmp r0,r11
ram:0003f8c0  bne 0x0003f8c6
ram:0003f8c2  movea 0x22,r0,r29
ram:0003f8c6  LAB_ram_0003f8c6: mov r29,r16
ram:0003f8c8  mov r16,r11
ram:0003f8ca  zxb r11
ram:0003f8cc  mov r11,r10
ram:0003f8ce  ld.w 0x4[sp],lp
ram:0003f8d2  ld.w 0x0[sp],r29
ram:0003f8d6  add 0x8,sp
ram:0003f8d8  jmp [lp]
*/
