// did_99 @ ram:0003fd56  (112 bytes)

/* DID 99: EEPROM 0x10A-0x10D, write needs access */

undefined4 did_99(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10a,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = diag_programming_active();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = eeprom_write_check(0x10a,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fd56  add -0xc,sp
ram:0003fd58  st.w lp,0x8[sp]
ram:0003fd5c  st.w r28,0x4[sp]
ram:0003fd60  st.w r29,0x0[sp]
ram:0003fd64  mov r7,r28
ram:0003fd66  zxb r9
ram:0003fd68  mov 0x0,r29
ram:0003fd6a  mov r9,r17
ram:0003fd6c  cmp r0,r17
ram:0003fd6e  be 0x0003fd98
ram:0003fd70  jarl 0x0001d338,lp
ram:0003fd74  mov r10,r11
ram:0003fd76  cmp r0,r11
ram:0003fd78  be 0x0003fd92
ram:0003fd7a  mov r28,r7
ram:0003fd7c  movea 0x10a,r0,r6
ram:0003fd80  mov 0x4,r8
ram:0003fd82  jarl 0x00069156,lp
ram:0003fd86  mov r10,r11
ram:0003fd88  cmp r0,r11
ram:0003fd8a  bne 0x0003fdae
ram:0003fd8c  movea 0x22,r0,r29
ram:0003fd90  br 0x0003fdae
ram:0003fd92  LAB_ram_0003fd92: movea 0x22,r0,r29
ram:0003fd96  br 0x0003fdae
ram:0003fd98  LAB_ram_0003fd98: mov r28,r7
ram:0003fd9a  movea 0x10a,r0,r6
ram:0003fd9e  mov 0x4,r8
ram:0003fda0  jarl 0x00069348,lp
ram:0003fda4  mov r10,r11
ram:0003fda6  cmp r0,r11
ram:0003fda8  bne 0x0003fdae
ram:0003fdaa  movea 0x22,r0,r29
ram:0003fdae  LAB_ram_0003fdae: mov r29,r16
ram:0003fdb0  mov r16,r11
ram:0003fdb2  zxb r11
ram:0003fdb4  mov r11,r10
ram:0003fdb6  ld.w 0x8[sp],lp
ram:0003fdba  ld.w 0x0[sp],r29
ram:0003fdbe  ld.w 0x4[sp],r28
ram:0003fdc2  add 0xc,sp
ram:0003fdc4  jmp [lp]
*/
