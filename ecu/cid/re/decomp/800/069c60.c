// eeprom_report_areas @ ram:00069c60  (98 bytes)

/* Fault code test 0xCE: area marks set */

void eeprom_report_areas(void)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  iVar1 = eeprom_opel_mark();
  if (iVar1 == 0) {
    uStack_8 = 0;
    log_begin_module(DAT_ram_010aa3f8,1);
    log_printf("Opel and/or Delphi area is Not programmed\r\n");
  }
  else {
    uStack_8 = 1;
  }
  uStack_10 = 0xa00;
  uStack_14 = 10;
  uStack_c = 2;
  cs_call_subscribers(0xce,auStack_18,0x14);
  return;
}


/* ---- disassembly ----
ram:00069c60  addi -0x18,sp,sp
ram:00069c64  st.w lp,0x14[sp]
ram:00069c68  jarl 0x0006a556,lp
ram:00069c6c  cmp r0,r10
ram:00069c6e  bne 0x00069c8e
ram:00069c70  st.b r0,0x10[sp]
ram:00069c74  movhi 0x10b,r0,r6
ram:00069c78  ld.w -0x5c08[r6],r6
ram:00069c7c  mov 0x1,r7
ram:00069c7e  jarl 0x0002e1c2,lp
ram:00069c82  mov 0xce064,r6
ram:00069c88  jarl 0x0002e21e,lp
ram:00069c8c  br 0x00069c94
ram:00069c8e  LAB_ram_00069c8e: mov 0x1,r17
ram:00069c90  st.b r17,0x10[sp]
ram:00069c94  LAB_ram_00069c94: movea 0xa00,r0,r16
ram:00069c98  st.h r16,0x8[sp]
ram:00069c9c  mov 0xa,r15
ram:00069c9e  st.w r15,0x4[sp]
ram:00069ca2  mov 0x2,r14
ram:00069ca4  st.w r14,0xc[sp]
ram:00069ca8  movea 0x0,sp,r7
ram:00069cac  movea 0xce,r0,r6
ram:00069cb0  movea 0x14,r0,r8
ram:00069cb4  jarl 0x00039a90,lp
ram:00069cb8  ld.w 0x14[sp],lp
ram:00069cbc  addi 0x18,sp,sp
ram:00069cc0  jmp [lp]
*/
