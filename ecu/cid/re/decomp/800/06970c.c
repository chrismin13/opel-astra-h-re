// eeprom_find_bad_page @ ram:0006970c  (94 bytes)

/* Chip address of the first wrong checksum, or 0 */

int eeprom_find_bad_page(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = 1;
  while ((uVar3 < 0x20 && (iVar2 == 0))) {
    iVar1 = eeprom_page_ok(uVar3);
    if (iVar1 == 0) {
      iVar2 = uVar3 * 0x20 + 0x1e;
    }
    uVar3 = uVar3 + 1 & 0xff;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:0006970c  add -0xc,sp
ram:0006970e  st.w lp,0x8[sp]
ram:00069712  st.w r28,0x4[sp]
ram:00069716  st.w r29,0x0[sp]
ram:0006971a  mov 0x0,r28
ram:0006971c  mov 0x1,r29
ram:0006971e  br 0x00069742
ram:00069720  LAB_ram_00069720: mov r29,r17
ram:00069722  mov r17,r6
ram:00069724  jarl 0x0006a18e,lp
ram:00069728  mov r10,r11
ram:0006972a  cmp r0,r11
ram:0006972c  bne 0x0006973e
ram:0006972e  mov r29,r15
ram:00069730  shl 0x5,r15
ram:00069732  mov r15,r16
ram:00069734  addi 0x1e,r16,r14
ram:00069738  mov r14,r13
ram:0006973a  zxh r13
ram:0006973c  mov r13,r28
ram:0006973e  LAB_ram_0006973e: add 0x1,r29
ram:00069740  zxb r29
ram:00069742  LAB_ram_00069742: mov r29,r12
ram:00069744  addi -0x20,r12,r0
ram:00069748  bnc 0x0006974c
ram:0006974a  br 0x00069752
ram:0006974c  LAB_ram_0006974c: mov r28,r11
ram:0006974e  cmp r0,r11
ram:00069750  be 0x00069720
ram:00069752  LAB_ram_00069752: mov r28,r10
ram:00069754  mov r10,r11
ram:00069756  zxh r11
ram:00069758  mov r11,r10
ram:0006975a  ld.w 0x8[sp],lp
ram:0006975e  ld.w 0x0[sp],r29
ram:00069762  ld.w 0x4[sp],r28
ram:00069766  add 0xc,sp
ram:00069768  jmp [lp]
*/
