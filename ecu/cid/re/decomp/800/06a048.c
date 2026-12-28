// eeprom_write_next @ ram:0006a048  (326 bytes)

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
      log_begin_module(DAT_ram_010aa3f8,8);
      log_printf("EEPROM : eepromCheckDirtyAndWrite() Writing values to physical EEPROM because page %d is dirty\n"
                 ,param_1);
      DAT_ram_010aa400 = 1;
      DAT_ram_010aa3c8 = 6;
      DAT_ram_010aa3f5 = param_1;
      eeprom_select();
      spi_send(&DAT_ram_010aa3c8,1);
    }
  }
  else {
    cputime_now(&local_14);
    cputime_diff(&DAT_ram_010aa404,DAT_ram_010aa404,_DAT_ram_010aa408,local_14,uStack_10);
    log_begin_module(DAT_ram_010aa3f8,8);
    log_printf("EEPROM : eepromCheckDirtyAndWrite() finished no dirty pages left. Time = %d ms and %d us\n"
               ,DAT_ram_010aa404,_DAT_ram_010aa408 & 0xffff);
    DAT_ram_010aa400 = 0;
    eeprom_flush_done();
  }
  return;
}


/* ---- disassembly ----
ram:0006a048  addi -0x18,sp,sp
ram:0006a04c  st.w lp,0x14[sp]
ram:0006a050  st.w r28,0x10[sp]
ram:0006a054  st.w r29,0xc[sp]
ram:0006a058  mov r6,r29
ram:0006a05a  zxb r29
ram:0006a05c  mov 0x0,r28
ram:0006a05e  br 0x0006a0ae
ram:0006a060  LAB_ram_0006a060: mov r29,r17
ram:0006a062  mov r17,r16
ram:0006a064  mov r16,r6
ram:0006a066  mov 0x1,r7
ram:0006a068  jarl 0x00069cfe,lp
ram:0006a06c  cmp r0,r10
ram:0006a06e  bne 0x0006a07c
ram:0006a070  mov r29,r15
ram:0006a072  mov r15,r6
ram:0006a074  jarl 0x0006a18e,lp
ram:0006a078  cmp r0,r10
ram:0006a07a  bne 0x0006a098
ram:0006a07c  LAB_ram_0006a07c: mov r29,r14
ram:0006a07e  mov r14,r13
ram:0006a080  mov r13,r6
ram:0006a082  mov 0x6,r7
ram:0006a084  jarl 0x00069cfe,lp
ram:0006a088  cmp r0,r10
ram:0006a08a  be 0x0006a094
ram:0006a08c  jarl 0x0006b0a4,lp
ram:0006a090  cmp r0,r10
ram:0006a092  be 0x0006a098
ram:0006a094  LAB_ram_0006a094: mov 0x1,r28
ram:0006a096  br 0x0006a0ae
ram:0006a098  LAB_ram_0006a098: mov r29,r12
ram:0006a09a  cmp 0x1,r12
ram:0006a09c  bc 0x0006a0aa
ram:0006a09e  mov r29,r11
ram:0006a0a0  mov r11,r10
ram:0006a0a2  mov r10,r6
ram:0006a0a4  mov 0x7,r7
ram:0006a0a6  jarl 0x00069d26,lp
ram:0006a0aa  LAB_ram_0006a0aa: add 0x1,r29
ram:0006a0ac  zxb r29
ram:0006a0ae  LAB_ram_0006a0ae: mov r29,r17
ram:0006a0b0  addi -0x20,r17,r0
ram:0006a0b4  bnc 0x0006a0b8
ram:0006a0b6  br 0x0006a0be
ram:0006a0b8  LAB_ram_0006a0b8: mov r28,r16
ram:0006a0ba  cmp r0,r16
ram:0006a0bc  be 0x0006a060
ram:0006a0be  LAB_ram_0006a0be: mov r28,r15
ram:0006a0c0  cmp r0,r15
ram:0006a0c2  be 0x0006a116
ram:0006a0c4  jarl 0x0006ac06,lp
ram:0006a0c8  cmp r0,r10
ram:0006a0ca  bne 0x0006a17c
ram:0006a0cc  movhi 0x10b,r0,r6
ram:0006a0d0  ld.w -0x5c08[r6],r6
ram:0006a0d4  mov 0x8,r7
ram:0006a0d6  jarl 0x0002e1c2,lp
ram:0006a0da  mov r29,r14
ram:0006a0dc  mov r14,r7
ram:0006a0de  mov 0xce090,r6
ram:0006a0e4  jarl 0x0002e21e,lp
ram:0006a0e8  movhi 0x10b,r0,r1
ram:0006a0ec  st.b r29,-0x5c0b[r1]
ram:0006a0f0  mov 0x1,r13
ram:0006a0f2  movhi 0x10b,r0,r1
ram:0006a0f6  st.w r13,-0x5c00[r1]
ram:0006a0fa  mov 0x6,r12
ram:0006a0fc  movhi 0x10b,r0,r1
ram:0006a100  st.b r12,-0x5c38[r1]
ram:0006a104  jarl 0x000a325a,lp
ram:0006a108  mov 0x10aa3c8,r6
ram:0006a10e  mov 0x1,r7
ram:0006a110  jarl 0x000a68e0,lp
ram:0006a114  br 0x0006a17c
ram:0006a116  LAB_ram_0006a116: movea 0x4,sp,r6
ram:0006a11a  jarl 0x000385be,lp
ram:0006a11e  mov 0x10aa404,r10
ram:0006a124  ld.w 0x0[r10],r7
ram:0006a128  ld.w 0x4[r10],r8
ram:0006a12c  movea 0x4,sp,r10
ram:0006a130  ld.w 0x0[r10],r9
ram:0006a134  ld.w 0x8[sp],r11
ram:0006a138  st.w r11,0x0[sp]
ram:0006a13c  mov 0x10aa404,r6
ram:0006a142  jarl 0x00038638,lp
ram:0006a146  movhi 0x10b,r0,r6
ram:0006a14a  ld.w -0x5c08[r6],r6
ram:0006a14e  mov 0x8,r7
ram:0006a150  jarl 0x0002e1c2,lp
ram:0006a154  movhi 0x10b,r0,r7
ram:0006a158  ld.w -0x5bfc[r7],r7
ram:0006a15c  movhi 0x10b,r0,r10
ram:0006a160  ld.hu -0x5bf8[r10],r10
ram:0006a164  mov r10,r8
ram:0006a166  mov 0xce0f0,r6
ram:0006a16c  jarl 0x0002e21e,lp
ram:0006a170  movhi 0x10b,r0,r1
ram:0006a174  st.w r0,-0x5c00[r1]
ram:0006a178  jarl 0x00069b32,lp
ram:0006a17c  LAB_ram_0006a17c: ld.w 0x14[sp],lp
ram:0006a180  ld.w 0xc[sp],r29
ram:0006a184  ld.w 0x10[sp],r28
ram:0006a188  addi 0x18,sp,sp
ram:0006a18c  jmp [lp]
*/
