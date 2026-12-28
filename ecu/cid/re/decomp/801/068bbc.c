// eeprom_init @ ram:00068bbc  (266 bytes)

/* Reads the whole chip into 0x3FFA174 unless the copy survived the reset; stores the crash record
    */

void eeprom_init(void)

{
  int iVar1;
  
  task_set_handler(eeprom_on_message,4);
  subscribe_task(0x9f,4);
  subscribe_task(0xa0,4);
  subscribe_task(0xa1,4);
  subscribe_task(0xa2,4);
  subscribe_task(0x95,4);
  DAT_ram_010aa524 = log_get_module(0xc);
  eeprom_deselect();
  DAT_ram_010aa52c = 0;
  DAT_ram_010aa521 = 0;
  DAT_ram_010aa520 = 0;
  DAT_ram_010aa51f = 0;
  DAT_ram_010aa528 = 0;
  spi_set_callback(eeprom_spi_done);
  DAT_ram_010aa51e = 1;
  eeprom_spi_command(1,0);
  iVar1 = start_was_warm();
  if ((iVar1 == 0) || (DAT_ram_03ffa05d != '\0')) {
    eeprom_spi_read(0,&eeprom_copy,0x400);
    memset(&eeprom_page_flags,0,0x20);
    eeprom_check_pages();
    DAT_ram_03ffa150 = eeprom_copy_sum();
  }
  if ((DAT_ram_03ffa048 & 2) != 0) {
    eeprom_write(0x362,&crash_record_ram,0x3f);
  }
  DAT_ram_010aa51e = 0;
  return;
}


/* ---- disassembly ----
ram:00068bbc  add -0x4,sp
ram:00068bbe  st.w lp,0x0[sp]
ram:00068bc2  mov 0x68cc6,r6
ram:00068bc8  mov 0x4,r7
ram:00068bca  jarl 0x00039638,lp
ram:00068bce  movea 0x9f,r0,r6
ram:00068bd2  mov 0x4,r7
ram:00068bd4  jarl 0x000398a0,lp
ram:00068bd8  movea 0xa0,r0,r6
ram:00068bdc  mov 0x4,r7
ram:00068bde  jarl 0x000398a0,lp
ram:00068be2  movea 0xa1,r0,r6
ram:00068be6  mov 0x4,r7
ram:00068be8  jarl 0x000398a0,lp
ram:00068bec  movea 0xa2,r0,r6
ram:00068bf0  mov 0x4,r7
ram:00068bf2  jarl 0x000398a0,lp
ram:00068bf6  movea 0x95,r0,r6
ram:00068bfa  mov 0x4,r7
ram:00068bfc  jarl 0x000398a0,lp
ram:00068c00  mov 0xc,r6
ram:00068c02  jarl 0x0002e140,lp
ram:00068c06  movhi 0x10b,r0,r1
ram:00068c0a  st.w r10,-0x5adc[r1]
ram:00068c0e  jarl 0x000a411a,lp
ram:00068c12  movhi 0x10b,r0,r1
ram:00068c16  st.w r0,-0x5ad4[r1]
ram:00068c1a  movhi 0x10b,r0,r1
ram:00068c1e  st.b r0,-0x5adf[r1]
ram:00068c22  movhi 0x10b,r0,r1
ram:00068c26  st.b r0,-0x5ae0[r1]
ram:00068c2a  movhi 0x10b,r0,r1
ram:00068c2e  st.b r0,-0x5ae1[r1]
ram:00068c32  movhi 0x10b,r0,r1
ram:00068c36  st.w r0,-0x5ad8[r1]
ram:00068c3a  mov 0x6a7a2,r6
ram:00068c40  jarl 0x000a7732,lp
ram:00068c44  mov 0x1,r17
ram:00068c46  movhi 0x10b,r0,r1
ram:00068c4a  st.b r17,-0x5ae2[r1]
ram:00068c4e  mov 0x1,r6
ram:00068c50  mov 0x0,r7
ram:00068c52  jarl 0x0006abb8,lp
ram:00068c56  jarl 0x000a709c,lp
ram:00068c5a  cmp r0,r10
ram:00068c5c  be 0x00068c6a
ram:00068c5e  movhi 0x400,r0,r16
ram:00068c62  ld.bu -0x5fa3[r16],r16
ram:00068c66  cmp r0,r16
ram:00068c68  be 0x00068c9a
ram:00068c6a  LAB_ram_00068c6a: mov 0x0,r6
ram:00068c6c  mov 0x3ffa174,r7
ram:00068c72  movea 0x400,r0,r8
ram:00068c76  jarl 0x0006a7f0,lp
ram:00068c7a  mov 0x3ffa154,r6
ram:00068c80  mov 0x0,r7
ram:00068c82  movea 0x20,r0,r8
ram:00068c86  jarl 0x000aad42,lp
ram:00068c8a  jarl 0x0006a494,lp
ram:00068c8e  jarl 0x0006a55e,lp
ram:00068c92  movhi 0x400,r0,r1
ram:00068c96  st.w r10,-0x5eb0[r1]
ram:00068c9a  LAB_ram_00068c9a: movhi 0x400,r0,r1
ram:00068c9e  tst1 0x1,-0x5fb8[r1]
ram:00068ca2  be 0x00068cb6
ram:00068ca4  mov 0x3ffa008,r7
ram:00068caa  movea 0x362,r0,r6
ram:00068cae  movea 0x3f,r0,r8
ram:00068cb2  jarl 0x00069156,lp
ram:00068cb6  LAB_ram_00068cb6: movhi 0x10b,r0,r1
ram:00068cba  st.b r0,-0x5ae2[r1]
ram:00068cbe  ld.w 0x0[sp],lp
ram:00068cc2  add 0x4,sp
ram:00068cc4  jmp [lp]
*/
