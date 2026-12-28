// eeprom_chip_read @ ram:000696b4  (92 bytes)

/* (chip address, buffer, length) Straight from the chip */

undefined4 eeprom_chip_read(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((DAT_ram_010aa52c == 0) && ((param_3 & 0xffff) + (param_1 & 0xffff) < 0x401)) {
    DAT_ram_010aa51e = 1;
    eeprom_spi_read(param_1 & 0xffff,param_2,param_3 & 0xffff);
    DAT_ram_010aa51e = 0;
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000696b4  add -0x4,sp
ram:000696b6  st.w lp,0x0[sp]
ram:000696ba  mov r6,r10
ram:000696bc  zxh r10
ram:000696be  mov r7,r9
ram:000696c0  mov r8,r11
ram:000696c2  zxh r11
ram:000696c4  mov 0x0,r12
ram:000696c6  movhi 0x10b,r0,r17
ram:000696ca  ld.w -0x5ad4[r17],r17
ram:000696ce  cmp r0,r17
ram:000696d0  bne 0x00069700
ram:000696d2  mov r10,r16
ram:000696d4  mov r11,r15
ram:000696d6  mov r15,r14
ram:000696d8  add r16,r14
ram:000696da  addi -0x400,r14,r0
ram:000696de  bgt 0x00069700
ram:000696e0  mov 0x1,r13
ram:000696e2  movhi 0x10b,r0,r1
ram:000696e6  st.b r13,-0x5ae2[r1]
ram:000696ea  mov r10,r12
ram:000696ec  mov r12,r6
ram:000696ee  mov r9,r7
ram:000696f0  mov r11,r8
ram:000696f2  jarl 0x0006a7f0,lp
ram:000696f6  movhi 0x10b,r0,r1
ram:000696fa  st.b r0,-0x5ae2[r1]
ram:000696fe  mov 0x1,r12
ram:00069700  LAB_ram_00069700: mov r12,r10
ram:00069702  mov r10,r11
ram:00069704  zxb r11
ram:00069706  mov r11,r10
ram:00069708  ld.w 0x0[sp],lp
ram:0006970c  add 0x4,sp
ram:0006970e  jmp [lp]
*/
