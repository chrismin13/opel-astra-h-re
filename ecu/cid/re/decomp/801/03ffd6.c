// did_BB_bus_config_92 @ ram:0003ffd6  (150 bytes)

/* DID BB: EEPROM 0x92-0x93 */

undefined4 did_BB_bus_config_92(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = eeprom_write_state(0x92,2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x78;
    }
  }
  else {
    iVar1 = eeprom_write_flush_check(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      cs_post_message(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003ffd6  add -0x8,sp
ram:0003ffd8  st.w lp,0x4[sp]
ram:0003ffdc  st.w r29,0x0[sp]
ram:0003ffe0  zxb r6
ram:0003ffe2  mov r7,r10
ram:0003ffe4  zxb r9
ram:0003ffe6  mov 0x0,r29
ram:0003ffe8  mov r9,r17
ram:0003ffea  cmp r0,r17
ram:0003ffec  be 0x00040042
ram:0003ffee  mov r6,r16
ram:0003fff0  cmp r0,r16
ram:0003fff2  be 0x0004001e
ram:0003fff4  mov r10,r7
ram:0003fff6  movea 0x92,r0,r6
ram:0003fffa  mov 0x2,r8
ram:0003fffc  jarl 0x0006929a,lp
ram:00040000  mov r10,r11
ram:00040002  cmp r0,r11
ram:00040004  be 0x00040018
ram:00040006  movea 0xeb,r0,r6
ram:0004000a  mov 0x0,r7
ram:0004000c  mov 0x0,r8
ram:0004000e  jarl 0x00039c00,lp
ram:00040012  movea 0x78,r0,r29
ram:00040016  br 0x00040058
ram:00040018  LAB_ram_00040018: movea 0x22,r0,r29
ram:0004001c  br 0x00040058
ram:0004001e  LAB_ram_0004001e: movea 0x92,r0,r6
ram:00040022  mov 0x2,r7
ram:00040024  jarl 0x0006939c,lp
ram:00040028  mov r10,r11
ram:0004002a  cmp 0x1,r11
ram:0004002c  bne 0x00040032
ram:0004002e  mov 0x0,r29
ram:00040030  br 0x00040058
ram:00040032  LAB_ram_00040032: cmp r0,r11
ram:00040034  bne 0x0004003c
ram:00040036  movea 0x22,r0,r29
ram:0004003a  br 0x00040058
ram:0004003c  LAB_ram_0004003c: movea 0x78,r0,r29
ram:00040040  br 0x00040058
ram:00040042  LAB_ram_00040042: mov r10,r7
ram:00040044  movea 0x92,r0,r6
ram:00040048  mov 0x2,r8
ram:0004004a  jarl 0x000694b0,lp
ram:0004004e  mov r10,r11
ram:00040050  cmp r0,r11
ram:00040052  bne 0x00040058
ram:00040054  movea 0x22,r0,r29
ram:00040058  LAB_ram_00040058: mov r29,r15
ram:0004005a  mov r15,r11
ram:0004005c  zxb r11
ram:0004005e  mov r11,r10
ram:00040060  ld.w 0x4[sp],lp
ram:00040064  ld.w 0x0[sp],r29
ram:00040068  add 0x8,sp
ram:0004006a  jmp [lp]
*/
