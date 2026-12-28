// eeprom_report_checksum @ ram:00069d00  (200 bytes)

/* Fault code test 0xCE: pages without error */

void eeprom_report_checksum(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_14;
  char cStack_10;
  
  bVar2 = 0;
  cStack_10 = '\x01';
  iVar1 = eeprom_delphi_mark();
  if (iVar1 == 0) {
    cStack_10 = '\0';
    log_begin_module(DAT_ram_010aa524,1);
    log_printf("Delphi area not programmed\r\n");
  }
  else {
    bVar3 = 1;
    while ((bVar3 < 0x20 && (cStack_10 != '\0'))) {
      iVar1 = eeprom_page_flag(bVar3,6);
      if (iVar1 != 0) {
        cStack_10 = '\0';
        bVar2 = bVar3;
      }
      bVar3 = bVar3 + 1;
    }
    if (cStack_10 == '\0') {
      log_begin_module(DAT_ram_010aa524,1);
      log_printf("EEPROM : Defect or checksum error (page=%d)\r\n",bVar2);
    }
  }
  uStack_18 = 0xa00;
  uStack_1c = 10;
  uStack_14 = 1;
  cs_call_subscribers(0xce,auStack_20,0x14);
  return;
}


/* ---- disassembly ----
ram:00069d00  addi -0x20,sp,sp
ram:00069d04  st.w lp,0x1c[sp]
ram:00069d08  st.w r28,0x18[sp]
ram:00069d0c  st.w r29,0x14[sp]
ram:00069d10  mov 0x0,r28
ram:00069d12  mov 0x1,r17
ram:00069d14  st.b r17,0x10[sp]
ram:00069d18  jarl 0x0006a6c4,lp
ram:00069d1c  cmp r0,r10
ram:00069d1e  be 0x00069d76
ram:00069d20  mov 0x1,r29
ram:00069d22  br 0x00069d3e
ram:00069d24  LAB_ram_00069d24: mov r29,r16
ram:00069d26  mov r16,r15
ram:00069d28  mov r15,r6
ram:00069d2a  mov 0x6,r7
ram:00069d2c  jarl 0x00069e66,lp
ram:00069d30  cmp r0,r10
ram:00069d32  be 0x00069d3a
ram:00069d34  st.b r0,0x10[sp]
ram:00069d38  mov r29,r28
ram:00069d3a  LAB_ram_00069d3a: add 0x1,r29
ram:00069d3c  zxb r29
ram:00069d3e  LAB_ram_00069d3e: mov r29,r14
ram:00069d40  addi -0x20,r14,r0
ram:00069d44  bnc 0x00069d48
ram:00069d46  br 0x00069d50
ram:00069d48  LAB_ram_00069d48: ld.bu 0x10[sp],r13
ram:00069d4c  cmp r0,r13
ram:00069d4e  bne 0x00069d24
ram:00069d50  LAB_ram_00069d50: ld.bu 0x10[sp],r12
ram:00069d54  cmp r0,r12
ram:00069d56  bne 0x00069d92
ram:00069d58  movhi 0x10b,r0,r6
ram:00069d5c  ld.w -0x5adc[r6],r6
ram:00069d60  mov 0x1,r7
ram:00069d62  jarl 0x0002e1d4,lp
ram:00069d66  mov r28,r11
ram:00069d68  mov r11,r7
ram:00069d6a  mov 0xcefc4,r6
ram:00069d70  jarl 0x0002e230,lp
ram:00069d74  br 0x00069d92
ram:00069d76  LAB_ram_00069d76: st.b r0,0x10[sp]
ram:00069d7a  movhi 0x10b,r0,r6
ram:00069d7e  ld.w -0x5adc[r6],r6
ram:00069d82  mov 0x1,r7
ram:00069d84  jarl 0x0002e1d4,lp
ram:00069d88  mov 0xceff4,r6
ram:00069d8e  jarl 0x0002e230,lp
ram:00069d92  LAB_ram_00069d92: movea 0xa00,r0,r10
ram:00069d96  st.h r10,0x8[sp]
ram:00069d9a  mov 0xa,r17
ram:00069d9c  st.w r17,0x4[sp]
ram:00069da0  mov 0x1,r16
ram:00069da2  st.w r16,0xc[sp]
ram:00069da6  movea 0x0,sp,r7
ram:00069daa  movea 0xce,r0,r6
ram:00069dae  movea 0x14,r0,r8
ram:00069db2  jarl 0x00039aae,lp
ram:00069db6  ld.w 0x1c[sp],lp
ram:00069dba  ld.w 0x14[sp],r29
ram:00069dbe  ld.w 0x18[sp],r28
ram:00069dc2  addi 0x20,sp,sp
ram:00069dc6  jmp [lp]
*/
