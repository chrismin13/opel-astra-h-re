// clock_offset_changed @ ram:00035d18  (92 bytes)

/* EEPROM 0x88/0x87 differ from the copy */

undefined4 clock_offset_changed(int param_1)

{
  undefined4 uVar1;
  byte bStack_a;
  byte bStack_9;
  
  bStack_a = 0;
  bStack_9 = 0;
  eeprom_read(0x88,&bStack_a,1);
  eeprom_read(0x87,&bStack_9,1);
  if (((uint)bStack_a == (int)*(char *)(param_1 + 10)) &&
     ((uint)bStack_9 == (int)*(char *)(param_1 + 9))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00035d18  add -0xc,sp
ram:00035d1a  st.w lp,0x8[sp]
ram:00035d1e  st.w r29,0x4[sp]
ram:00035d22  mov r6,r29
ram:00035d24  st.b r0,0x2[sp]
ram:00035d28  st.b r0,0x3[sp]
ram:00035d2c  movea 0x88,r0,r6
ram:00035d30  movea 0x2,sp,r7
ram:00035d34  mov 0x1,r8
ram:00035d36  jarl 0x00069348,lp
ram:00035d3a  movea 0x87,r0,r6
ram:00035d3e  movea 0x3,sp,r7
ram:00035d42  mov 0x1,r8
ram:00035d44  jarl 0x00069348,lp
ram:00035d48  ld.bu 0x2[sp],r17
ram:00035d4c  ld.b 0xa[r29],r16
ram:00035d50  cmp r16,r17
ram:00035d52  bne 0x00035d60
ram:00035d54  ld.bu 0x3[sp],r15
ram:00035d58  ld.b 0x9[r29],r14
ram:00035d5c  cmp r14,r15
ram:00035d5e  be 0x00035d64
ram:00035d60  LAB_ram_00035d60: mov 0x1,r11
ram:00035d62  br 0x00035d66
ram:00035d64  LAB_ram_00035d64: mov 0x0,r11
ram:00035d66  LAB_ram_00035d66: mov r11,r10
ram:00035d68  ld.w 0x8[sp],lp
ram:00035d6c  ld.w 0x4[sp],r29
ram:00035d70  add 0xc,sp
ram:00035d72  jmp [lp]
*/
