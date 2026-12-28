// eeprom_chip_read @ ram:0006954c  (92 bytes)

/* (chip address, buffer, length) Straight from the chip */

undefined4 eeprom_chip_read(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((DAT_ram_010aa400 == 0) && ((param_3 & 0xffff) + (param_1 & 0xffff) < 0x401)) {
    DAT_ram_010aa3f2 = 1;
    eeprom_spi_read(param_1 & 0xffff,param_2,param_3 & 0xffff);
    DAT_ram_010aa3f2 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006954c  add -0x4,sp
ram:0006954e  st.w lp,0x0[sp]
ram:00069552  mov r6,r10
ram:00069554  zxh r10
ram:00069556  mov r7,r9
ram:00069558  mov r8,r11
ram:0006955a  zxh r11
ram:0006955c  mov 0x0,r12
ram:0006955e  movhi 0x10b,r0,r17
ram:00069562  ld.w -0x5c00[r17],r17
ram:00069566  cmp r0,r17
ram:00069568  bne 0x00069598
ram:0006956a  mov r10,r16
ram:0006956c  mov r11,r15
ram:0006956e  mov r15,r14
ram:00069570  add r16,r14
ram:00069572  addi -0x400,r14,r0
ram:00069576  bgt 0x00069598
ram:00069578  mov 0x1,r13
ram:0006957a  movhi 0x10b,r0,r1
ram:0006957e  st.b r13,-0x5c0e[r1]
ram:00069582  mov r10,r12
ram:00069584  mov r12,r6
ram:00069586  mov r9,r7
ram:00069588  mov r11,r8
ram:0006958a  jarl 0x0006a662,lp
ram:0006958e  movhi 0x10b,r0,r1
ram:00069592  st.b r0,-0x5c0e[r1]
ram:00069596  mov 0x1,r12
ram:00069598  LAB_ram_00069598: mov r12,r10
ram:0006959a  mov r10,r11
ram:0006959c  zxb r11
ram:0006959e  mov r11,r10
ram:000695a0  ld.w 0x0[sp],lp
ram:000695a4  add 0x4,sp
ram:000695a6  jmp [lp]
*/
