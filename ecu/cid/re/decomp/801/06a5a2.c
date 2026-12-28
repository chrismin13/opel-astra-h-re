// eeprom_fill_defaults @ ram:0006a5a2  (290 bytes)

/* (partition mask) Default values into the RAM copy, everything dirty, starts writing */

void eeprom_fill_defaults(undefined1 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  memset(&eeprom_page_flags,0,0x20);
  uVar2 = 0;
  do {
    (&eeprom_page_flags)[uVar2] = (&eeprom_page_flags)[uVar2] | 1;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  eeprom_get_defaults_page0(0,&eeprom_copy,0x20,param_1);
  uVar2 = 1;
  do {
    eeprom_get_defaults(uVar2 * 0x1e - 0x1e & 0xffff,&eeprom_copy + uVar2 * 0x20,0x1e,param_1);
    uVar1 = eeprom_page_sum(uVar2);
    *(char *)(uVar2 * 0x20 + 0x3ffa192) = (char)uVar1;
    (&DAT_ram_03ffa193)[uVar2 * 0x20] = (char)((ushort)uVar1 >> 8);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  eeprom_check_pages();
  DAT_ram_03ffa150 = eeprom_copy_sum();
  log_begin_module(DAT_ram_010aa524,8);
  log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
  eeprom_write_next(0);
  return;
}


/* ---- disassembly ----
ram:0006a5a2  add -0xc,sp
ram:0006a5a4  st.w lp,0x8[sp]
ram:0006a5a8  st.w r28,0x4[sp]
ram:0006a5ac  st.w r29,0x0[sp]
ram:0006a5b0  mov r6,r28
ram:0006a5b2  zxb r28
ram:0006a5b4  mov 0x3ffa154,r6
ram:0006a5ba  mov 0x0,r7
ram:0006a5bc  movea 0x20,r0,r8
ram:0006a5c0  jarl 0x000aad42,lp
ram:0006a5c4  mov 0x0,r29
ram:0006a5c6  LAB_ram_0006a5c6: mov 0x3ffa154,r16
ram:0006a5cc  mov r29,r17
ram:0006a5ce  add r16,r17
ram:0006a5d0  set1 0x0,0x0[r17]
ram:0006a5d4  add 0x1,r29
ram:0006a5d6  zxb r29
ram:0006a5d8  mov r29,r15
ram:0006a5da  addi -0x20,r15,r0
ram:0006a5de  bnc 0x0006a5c6
ram:0006a5e0  mov 0x3ffa174,r7
ram:0006a5e6  mov r28,r14
ram:0006a5e8  mov r14,r9
ram:0006a5ea  mov 0x0,r6
ram:0006a5ec  movea 0x20,r0,r8
ram:0006a5f0  jarl 0x00069c36,lp
ram:0006a5f4  mov 0x1,r29
ram:0006a5f6  LAB_ram_0006a5f6: mov r29,r13
ram:0006a5f8  mov r13,r11
ram:0006a5fa  mul 0x1e,r11,r0
ram:0006a5fe  mov r11,r12
ram:0006a600  addi -0x1e,r12,r10
ram:0006a604  mov r10,r17
ram:0006a606  zxh r17
ram:0006a608  mov r17,r16
ram:0006a60a  mov r16,r6
ram:0006a60c  mov r29,r14
ram:0006a60e  shl 0x5,r14
ram:0006a610  mov r14,r15
ram:0006a612  mov 0x3ffa174,r12
ram:0006a618  mov r15,r13
ram:0006a61a  add r12,r13
ram:0006a61c  mov r13,r7
ram:0006a61e  mov r28,r11
ram:0006a620  mov r11,r9
ram:0006a622  movea 0x1e,r0,r8
ram:0006a626  jarl 0x00069bd2,lp
ram:0006a62a  mov r29,r10
ram:0006a62c  mov r10,r6
ram:0006a62e  jarl 0x0006b1d8,lp
ram:0006a632  mov r10,lp
ram:0006a634  mov 0x3ffa174,r16
ram:0006a63a  addi 0x1e,r16,r17
ram:0006a63e  mov r29,r14
ram:0006a640  shl 0x5,r14
ram:0006a642  mov r14,r15
ram:0006a644  mov r15,r13
ram:0006a646  add r17,r13
ram:0006a648  mov lp,r12
ram:0006a64a  zxb r12
ram:0006a64c  st.b r12,0x0[r13]
ram:0006a650  mov 0x3ffa174,r10
ram:0006a656  addi 0x1f,r10,r11
ram:0006a65a  mov r29,r16
ram:0006a65c  shl 0x5,r16
ram:0006a65e  mov r16,r17
ram:0006a660  mov r17,r15
ram:0006a662  add r11,r15
ram:0006a664  mov lp,r14
ram:0006a666  mov r14,r13
ram:0006a668  sar 0x8,r13
ram:0006a66a  mov r13,r12
ram:0006a66c  zxb r12
ram:0006a66e  st.b r12,0x0[r15]
ram:0006a672  add 0x1,r29
ram:0006a674  zxb r29
ram:0006a676  mov r29,r11
ram:0006a678  addi -0x20,r11,r0
ram:0006a67c  bnc 0x0006a5f6
ram:0006a67e  jarl 0x0006a494,lp
ram:0006a682  jarl 0x0006a55e,lp
ram:0006a686  movhi 0x400,r0,r1
ram:0006a68a  st.w r10,-0x5eb0[r1]
ram:0006a68e  movhi 0x10b,r0,r6
ram:0006a692  ld.w -0x5adc[r6],r6
ram:0006a696  mov 0x8,r7
ram:0006a698  jarl 0x0002e1d4,lp
ram:0006a69c  movhi 0x400,r0,r7
ram:0006a6a0  ld.w -0x5eb0[r7],r7
ram:0006a6a4  mov 0xcf15c,r6
ram:0006a6aa  jarl 0x0002e230,lp
ram:0006a6ae  mov 0x0,r6
ram:0006a6b0  jarl 0x0006a1b0,lp
ram:0006a6b4  ld.w 0x8[sp],lp
ram:0006a6b8  ld.w 0x0[sp],r29
ram:0006a6bc  ld.w 0x4[sp],r28
ram:0006a6c0  add 0xc,sp
ram:0006a6c2  jmp [lp]
*/
