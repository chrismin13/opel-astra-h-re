// eeprom_fill_defaults @ ram:0006a414  (290 bytes)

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
  log_begin_module(DAT_ram_010aa3f8,8);
  log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
  eeprom_write_next(0);
  return;
}


/* ---- disassembly ----
ram:0006a414  add -0xc,sp
ram:0006a416  st.w lp,0x8[sp]
ram:0006a41a  st.w r28,0x4[sp]
ram:0006a41e  st.w r29,0x0[sp]
ram:0006a422  mov r6,r28
ram:0006a424  zxb r28
ram:0006a426  mov 0x3ffa154,r6
ram:0006a42c  mov 0x0,r7
ram:0006a42e  movea 0x20,r0,r8
ram:0006a432  jarl 0x000a9e92,lp
ram:0006a436  mov 0x0,r29
ram:0006a438  LAB_ram_0006a438: mov 0x3ffa154,r16
ram:0006a43e  mov r29,r17
ram:0006a440  add r16,r17
ram:0006a442  set1 0x0,0x0[r17]
ram:0006a446  add 0x1,r29
ram:0006a448  zxb r29
ram:0006a44a  mov r29,r15
ram:0006a44c  addi -0x20,r15,r0
ram:0006a450  bnc 0x0006a438
ram:0006a452  mov 0x3ffa174,r7
ram:0006a458  mov r28,r14
ram:0006a45a  mov r14,r9
ram:0006a45c  mov 0x0,r6
ram:0006a45e  movea 0x20,r0,r8
ram:0006a462  jarl 0x00069ace,lp
ram:0006a466  mov 0x1,r29
ram:0006a468  LAB_ram_0006a468: mov r29,r13
ram:0006a46a  mov r13,r11
ram:0006a46c  mul 0x1e,r11,r0
ram:0006a470  mov r11,r12
ram:0006a472  addi -0x1e,r12,r10
ram:0006a476  mov r10,r17
ram:0006a478  zxh r17
ram:0006a47a  mov r17,r16
ram:0006a47c  mov r16,r6
ram:0006a47e  mov r29,r14
ram:0006a480  shl 0x5,r14
ram:0006a482  mov r14,r15
ram:0006a484  mov 0x3ffa174,r12
ram:0006a48a  mov r15,r13
ram:0006a48c  add r12,r13
ram:0006a48e  mov r13,r7
ram:0006a490  mov r28,r11
ram:0006a492  mov r11,r9
ram:0006a494  movea 0x1e,r0,r8
ram:0006a498  jarl 0x00069a6a,lp
ram:0006a49c  mov r29,r10
ram:0006a49e  mov r10,r6
ram:0006a4a0  jarl 0x0006b034,lp
ram:0006a4a4  mov r10,lp
ram:0006a4a6  mov 0x3ffa174,r16
ram:0006a4ac  addi 0x1e,r16,r17
ram:0006a4b0  mov r29,r14
ram:0006a4b2  shl 0x5,r14
ram:0006a4b4  mov r14,r15
ram:0006a4b6  mov r15,r13
ram:0006a4b8  add r17,r13
ram:0006a4ba  mov lp,r12
ram:0006a4bc  zxb r12
ram:0006a4be  st.b r12,0x0[r13]
ram:0006a4c2  mov 0x3ffa174,r10
ram:0006a4c8  addi 0x1f,r10,r11
ram:0006a4cc  mov r29,r16
ram:0006a4ce  shl 0x5,r16
ram:0006a4d0  mov r16,r17
ram:0006a4d2  mov r17,r15
ram:0006a4d4  add r11,r15
ram:0006a4d6  mov lp,r14
ram:0006a4d8  mov r14,r13
ram:0006a4da  sar 0x8,r13
ram:0006a4dc  mov r13,r12
ram:0006a4de  zxb r12
ram:0006a4e0  st.b r12,0x0[r15]
ram:0006a4e4  add 0x1,r29
ram:0006a4e6  zxb r29
ram:0006a4e8  mov r29,r11
ram:0006a4ea  addi -0x20,r11,r0
ram:0006a4ee  bnc 0x0006a468
ram:0006a4f0  jarl 0x0006a306,lp
ram:0006a4f4  jarl 0x0006a3d0,lp
ram:0006a4f8  movhi 0x400,r0,r1
ram:0006a4fc  st.w r10,-0x5eb0[r1]
ram:0006a500  movhi 0x10b,r0,r6
ram:0006a504  ld.w -0x5c08[r6],r6
ram:0006a508  mov 0x8,r7
ram:0006a50a  jarl 0x0002e1c2,lp
ram:0006a50e  movhi 0x400,r0,r7
ram:0006a512  ld.w -0x5eb0[r7],r7
ram:0006a516  mov 0xce14c,r6
ram:0006a51c  jarl 0x0002e21e,lp
ram:0006a520  mov 0x0,r6
ram:0006a522  jarl 0x0006a048,lp
ram:0006a526  ld.w 0x8[sp],lp
ram:0006a52a  ld.w 0x0[sp],r29
ram:0006a52e  ld.w 0x4[sp],r28
ram:0006a532  add 0xc,sp
ram:0006a534  jmp [lp]
*/
