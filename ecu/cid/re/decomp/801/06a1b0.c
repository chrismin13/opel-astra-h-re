// eeprom_write_next @ ram:0006a1b0  (364 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (page) Next dirty page: write enable, then 32 bytes */

void eeprom_write_next(byte param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  
  bVar1 = false;
  while ((param_1 < 0x20 && (!bVar1))) {
    iVar2 = eeprom_page_flag(param_1,1);
    if (((iVar2 == 0) && (iVar2 = eeprom_page_ok(param_1), iVar2 != 0)) ||
       ((iVar2 = eeprom_page_flag(param_1,6), iVar2 != 0 && (iVar2 = eeprom_get_force(), iVar2 == 0)
        ))) {
      if (param_1 != 0) {
        eeprom_page_set_flag(param_1,7);
      }
      param_1 = param_1 + 1;
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    iVar2 = eeprom_writes_blocked();
    if (iVar2 == 0) {
      log_begin_module(DAT_ram_010aa524,8);
      log_printf("EEPROM : eepromCheckDirtyAndWrite() Writing values to physical EEPROM because page %d is dirty\n"
                 ,param_1);
      DAT_ram_010aa52c = 1;
      DAT_ram_010aa4f4 = 6;
      DAT_ram_010aa521 = param_1;
      eeprom_select();
      spi_send(&DAT_ram_010aa4f4,1);
    }
    else {
      log_begin_module(DAT_ram_010aa524,8);
      log_printf("EEPROM : eepromCheckDirtyAndWrite() Not writing dirty page %d, low power. eepromTaskState: %d\n"
                 ,param_1,DAT_ram_010aa52c);
    }
  }
  else {
    cputime_now(&local_14);
    cputime_diff(&DAT_ram_010aa530,DAT_ram_010aa530,_DAT_ram_010aa534,local_14,uStack_10);
    log_begin_module(DAT_ram_010aa524,8);
    log_printf("EEPROM : eepromCheckDirtyAndWrite() finished no dirty pages left. Time = %d ms and %d us\n"
               ,DAT_ram_010aa530,_DAT_ram_010aa534 & 0xffff);
    DAT_ram_010aa52c = 0;
    eeprom_flush_done();
  }
  return;
}


/* ---- disassembly ----
ram:0006a1b0  addi -0x18,sp,sp
ram:0006a1b4  st.w lp,0x14[sp]
ram:0006a1b8  st.w r28,0x10[sp]
ram:0006a1bc  st.w r29,0xc[sp]
ram:0006a1c0  mov r6,r29
ram:0006a1c2  zxb r29
ram:0006a1c4  mov 0x0,r28
ram:0006a1c6  br 0x0006a216
ram:0006a1c8  LAB_ram_0006a1c8: mov r29,r17
ram:0006a1ca  mov r17,r16
ram:0006a1cc  mov r16,r6
ram:0006a1ce  mov 0x1,r7
ram:0006a1d0  jarl 0x00069e66,lp
ram:0006a1d4  cmp r0,r10
ram:0006a1d6  bne 0x0006a1e4
ram:0006a1d8  mov r29,r15
ram:0006a1da  mov r15,r6
ram:0006a1dc  jarl 0x0006a31c,lp
ram:0006a1e0  cmp r0,r10
ram:0006a1e2  bne 0x0006a200
ram:0006a1e4  LAB_ram_0006a1e4: mov r29,r14
ram:0006a1e6  mov r14,r13
ram:0006a1e8  mov r13,r6
ram:0006a1ea  mov 0x6,r7
ram:0006a1ec  jarl 0x00069e66,lp
ram:0006a1f0  cmp r0,r10
ram:0006a1f2  be 0x0006a1fc
ram:0006a1f4  jarl 0x0006b248,lp
ram:0006a1f8  cmp r0,r10
ram:0006a1fa  be 0x0006a200
ram:0006a1fc  LAB_ram_0006a1fc: mov 0x1,r28
ram:0006a1fe  br 0x0006a216
ram:0006a200  LAB_ram_0006a200: mov r29,r12
ram:0006a202  cmp 0x1,r12
ram:0006a204  bc 0x0006a212
ram:0006a206  mov r29,r11
ram:0006a208  mov r11,r10
ram:0006a20a  mov r10,r6
ram:0006a20c  mov 0x7,r7
ram:0006a20e  jarl 0x00069e8e,lp
ram:0006a212  LAB_ram_0006a212: add 0x1,r29
ram:0006a214  zxb r29
ram:0006a216  LAB_ram_0006a216: mov r29,r17
ram:0006a218  addi -0x20,r17,r0
ram:0006a21c  bnc 0x0006a220
ram:0006a21e  br 0x0006a226
ram:0006a220  LAB_ram_0006a220: mov r28,r16
ram:0006a222  cmp r0,r16
ram:0006a224  be 0x0006a1c8
ram:0006a226  LAB_ram_0006a226: mov r28,r15
ram:0006a228  cmp r0,r15
ram:0006a22a  be 0x0006a2a4
ram:0006a22c  jarl 0x0006ad94,lp
ram:0006a230  cmp r0,r10
ram:0006a232  bne 0x0006a27e
ram:0006a234  movhi 0x10b,r0,r6
ram:0006a238  ld.w -0x5adc[r6],r6
ram:0006a23c  mov 0x8,r7
ram:0006a23e  jarl 0x0002e1d4,lp
ram:0006a242  mov r29,r14
ram:0006a244  mov r14,r7
ram:0006a246  mov 0xcf040,r6
ram:0006a24c  jarl 0x0002e230,lp
ram:0006a250  movhi 0x10b,r0,r1
ram:0006a254  st.b r29,-0x5adf[r1]
ram:0006a258  mov 0x1,r13
ram:0006a25a  movhi 0x10b,r0,r1
ram:0006a25e  st.w r13,-0x5ad4[r1]
ram:0006a262  mov 0x6,r12
ram:0006a264  movhi 0x10b,r0,r1
ram:0006a268  st.b r12,-0x5b0c[r1]
ram:0006a26c  jarl 0x000a410c,lp
ram:0006a270  mov 0x10aa4f4,r6
ram:0006a276  mov 0x1,r7
ram:0006a278  jarl 0x000a7792,lp
ram:0006a27c  br 0x0006a30a
ram:0006a27e  LAB_ram_0006a27e: movhi 0x10b,r0,r6
ram:0006a282  ld.w -0x5adc[r6],r6
ram:0006a286  mov 0x8,r7
ram:0006a288  jarl 0x0002e1d4,lp
ram:0006a28c  mov r29,r11
ram:0006a28e  mov r11,r7
ram:0006a290  movhi 0x10b,r0,r8
ram:0006a294  ld.w -0x5ad4[r8],r8
ram:0006a298  mov 0xcf0a0,r6
ram:0006a29e  jarl 0x0002e230,lp
ram:0006a2a2  br 0x0006a30a
ram:0006a2a4  LAB_ram_0006a2a4: movea 0x4,sp,r6
ram:0006a2a8  jarl 0x000385d0,lp
ram:0006a2ac  mov 0x10aa530,r10
ram:0006a2b2  ld.w 0x0[r10],r7
ram:0006a2b6  ld.w 0x4[r10],r8
ram:0006a2ba  movea 0x4,sp,r10
ram:0006a2be  ld.w 0x0[r10],r9
ram:0006a2c2  ld.w 0x8[sp],r10
ram:0006a2c6  st.w r10,0x0[sp]
ram:0006a2ca  mov 0x10aa530,r6
ram:0006a2d0  jarl 0x0003864a,lp
ram:0006a2d4  movhi 0x10b,r0,r6
ram:0006a2d8  ld.w -0x5adc[r6],r6
ram:0006a2dc  mov 0x8,r7
ram:0006a2de  jarl 0x0002e1d4,lp
ram:0006a2e2  movhi 0x10b,r0,r7
ram:0006a2e6  ld.w -0x5ad0[r7],r7
ram:0006a2ea  movhi 0x10b,r0,r17
ram:0006a2ee  ld.hu -0x5acc[r17],r17
ram:0006a2f2  mov r17,r8
ram:0006a2f4  mov 0xcf100,r6
ram:0006a2fa  jarl 0x0002e230,lp
ram:0006a2fe  movhi 0x10b,r0,r1
ram:0006a302  st.w r0,-0x5ad4[r1]
ram:0006a306  jarl 0x00069c9a,lp
ram:0006a30a  LAB_ram_0006a30a: ld.w 0x14[sp],lp
ram:0006a30e  ld.w 0xc[sp],r29
ram:0006a312  ld.w 0x10[sp],r28
ram:0006a316  addi 0x18,sp,sp
ram:0006a31a  jmp [lp]
*/
