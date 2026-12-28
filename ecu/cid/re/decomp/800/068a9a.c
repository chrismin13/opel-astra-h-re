// eeprom_init @ ram:00068a9a  (266 bytes)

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
  DAT_ram_010aa3f8 = log_get_module(0xc);
  eeprom_deselect();
  DAT_ram_010aa400 = 0;
  DAT_ram_010aa3f5 = 0;
  DAT_ram_010aa3f4 = 0;
  DAT_ram_010aa3f3 = 0;
  DAT_ram_010aa3fc = 0;
  spi_set_callback(eeprom_spi_done);
  DAT_ram_010aa3f2 = 1;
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
  DAT_ram_010aa3f2 = 0;
  return;
}


/* ---- disassembly ----
ram:00068a9a  add -0x4,sp
ram:00068a9c  st.w lp,0x0[sp]
ram:00068aa0  mov 0x68ba4,r6
ram:00068aa6  mov 0x4,r7
ram:00068aa8  jarl 0x0003961a,lp
ram:00068aac  movea 0x9f,r0,r6
ram:00068ab0  mov 0x4,r7
ram:00068ab2  jarl 0x00039882,lp
ram:00068ab6  movea 0xa0,r0,r6
ram:00068aba  mov 0x4,r7
ram:00068abc  jarl 0x00039882,lp
ram:00068ac0  movea 0xa1,r0,r6
ram:00068ac4  mov 0x4,r7
ram:00068ac6  jarl 0x00039882,lp
ram:00068aca  movea 0xa2,r0,r6
ram:00068ace  mov 0x4,r7
ram:00068ad0  jarl 0x00039882,lp
ram:00068ad4  movea 0x95,r0,r6
ram:00068ad8  mov 0x4,r7
ram:00068ada  jarl 0x00039882,lp
ram:00068ade  mov 0xc,r6
ram:00068ae0  jarl 0x0002e12e,lp
ram:00068ae4  movhi 0x10b,r0,r1
ram:00068ae8  st.w r10,-0x5c08[r1]
ram:00068aec  jarl 0x000a3268,lp
ram:00068af0  movhi 0x10b,r0,r1
ram:00068af4  st.w r0,-0x5c00[r1]
ram:00068af8  movhi 0x10b,r0,r1
ram:00068afc  st.b r0,-0x5c0b[r1]
ram:00068b00  movhi 0x10b,r0,r1
ram:00068b04  st.b r0,-0x5c0c[r1]
ram:00068b08  movhi 0x10b,r0,r1
ram:00068b0c  st.b r0,-0x5c0d[r1]
ram:00068b10  movhi 0x10b,r0,r1
ram:00068b14  st.w r0,-0x5c04[r1]
ram:00068b18  mov 0x6a614,r6
ram:00068b1e  jarl 0x000a6880,lp
ram:00068b22  mov 0x1,r17
ram:00068b24  movhi 0x10b,r0,r1
ram:00068b28  st.b r17,-0x5c0e[r1]
ram:00068b2c  mov 0x1,r6
ram:00068b2e  mov 0x0,r7
ram:00068b30  jarl 0x0006aa2a,lp
ram:00068b34  jarl 0x000a61ea,lp
ram:00068b38  cmp r0,r10
ram:00068b3a  be 0x00068b48
ram:00068b3c  movhi 0x400,r0,r16
ram:00068b40  ld.bu -0x5fa3[r16],r16
ram:00068b44  cmp r0,r16
ram:00068b46  be 0x00068b78
ram:00068b48  LAB_ram_00068b48: mov 0x0,r6
ram:00068b4a  mov 0x3ffa174,r7
ram:00068b50  movea 0x400,r0,r8
ram:00068b54  jarl 0x0006a662,lp
ram:00068b58  mov 0x3ffa154,r6
ram:00068b5e  mov 0x0,r7
ram:00068b60  movea 0x20,r0,r8
ram:00068b64  jarl 0x000a9e92,lp
ram:00068b68  jarl 0x0006a306,lp
ram:00068b6c  jarl 0x0006a3d0,lp
ram:00068b70  movhi 0x400,r0,r1
ram:00068b74  st.w r10,-0x5eb0[r1]
ram:00068b78  LAB_ram_00068b78: movhi 0x400,r0,r1
ram:00068b7c  tst1 0x1,-0x5fb8[r1]
ram:00068b80  be 0x00068b94
ram:00068b82  mov 0x3ffa008,r7
ram:00068b88  movea 0x362,r0,r6
ram:00068b8c  movea 0x3f,r0,r8
ram:00068b90  jarl 0x0006904e,lp
ram:00068b94  LAB_ram_00068b94: movhi 0x10b,r0,r1
ram:00068b98  st.b r0,-0x5c0e[r1]
ram:00068b9c  ld.w 0x0[sp],lp
ram:00068ba0  add 0x4,sp
ram:00068ba2  jmp [lp]
*/
