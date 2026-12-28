// eeprom_report_checksum @ ram:00069b98  (200 bytes)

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
    log_begin_module(DAT_ram_010aa3f8,1);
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
      log_begin_module(DAT_ram_010aa3f8,1);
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
ram:00069b98  addi -0x20,sp,sp
ram:00069b9c  st.w lp,0x1c[sp]
ram:00069ba0  st.w r28,0x18[sp]
ram:00069ba4  st.w r29,0x14[sp]
ram:00069ba8  mov 0x0,r28
ram:00069baa  mov 0x1,r17
ram:00069bac  st.b r17,0x10[sp]
ram:00069bb0  jarl 0x0006a536,lp
ram:00069bb4  cmp r0,r10
ram:00069bb6  be 0x00069c0e
ram:00069bb8  mov 0x1,r29
ram:00069bba  br 0x00069bd6
ram:00069bbc  LAB_ram_00069bbc: mov r29,r16
ram:00069bbe  mov r16,r15
ram:00069bc0  mov r15,r6
ram:00069bc2  mov 0x6,r7
ram:00069bc4  jarl 0x00069cfe,lp
ram:00069bc8  cmp r0,r10
ram:00069bca  be 0x00069bd2
ram:00069bcc  st.b r0,0x10[sp]
ram:00069bd0  mov r29,r28
ram:00069bd2  LAB_ram_00069bd2: add 0x1,r29
ram:00069bd4  zxb r29
ram:00069bd6  LAB_ram_00069bd6: mov r29,r14
ram:00069bd8  addi -0x20,r14,r0
ram:00069bdc  bnc 0x00069be0
ram:00069bde  br 0x00069be8
ram:00069be0  LAB_ram_00069be0: ld.bu 0x10[sp],r13
ram:00069be4  cmp r0,r13
ram:00069be6  bne 0x00069bbc
ram:00069be8  LAB_ram_00069be8: ld.bu 0x10[sp],r12
ram:00069bec  cmp r0,r12
ram:00069bee  bne 0x00069c2a
ram:00069bf0  movhi 0x10b,r0,r6
ram:00069bf4  ld.w -0x5c08[r6],r6
ram:00069bf8  mov 0x1,r7
ram:00069bfa  jarl 0x0002e1c2,lp
ram:00069bfe  mov r28,r11
ram:00069c00  mov r11,r7
ram:00069c02  mov 0xce014,r6
ram:00069c08  jarl 0x0002e21e,lp
ram:00069c0c  br 0x00069c2a
ram:00069c0e  LAB_ram_00069c0e: st.b r0,0x10[sp]
ram:00069c12  movhi 0x10b,r0,r6
ram:00069c16  ld.w -0x5c08[r6],r6
ram:00069c1a  mov 0x1,r7
ram:00069c1c  jarl 0x0002e1c2,lp
ram:00069c20  mov 0xce044,r6
ram:00069c26  jarl 0x0002e21e,lp
ram:00069c2a  LAB_ram_00069c2a: movea 0xa00,r0,r10
ram:00069c2e  st.h r10,0x8[sp]
ram:00069c32  mov 0xa,r17
ram:00069c34  st.w r17,0x4[sp]
ram:00069c38  mov 0x1,r16
ram:00069c3a  st.w r16,0xc[sp]
ram:00069c3e  movea 0x0,sp,r7
ram:00069c42  movea 0xce,r0,r6
ram:00069c46  movea 0x14,r0,r8
ram:00069c4a  jarl 0x00039a90,lp
ram:00069c4e  ld.w 0x1c[sp],lp
ram:00069c52  ld.w 0x14[sp],r29
ram:00069c56  ld.w 0x18[sp],r28
ram:00069c5a  addi 0x20,sp,sp
ram:00069c5e  jmp [lp]
*/
