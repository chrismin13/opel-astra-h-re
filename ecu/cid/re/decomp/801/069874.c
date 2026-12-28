// eeprom_find_bad_page @ ram:00069874  (94 bytes)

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
ram:00069874  add -0xc,sp
ram:00069876  st.w lp,0x8[sp]
ram:0006987a  st.w r28,0x4[sp]
ram:0006987e  st.w r29,0x0[sp]
ram:00069882  mov 0x0,r28
ram:00069884  mov 0x1,r29
ram:00069886  br 0x000698aa
ram:00069888  LAB_ram_00069888: mov r29,r17
ram:0006988a  mov r17,r6
ram:0006988c  jarl 0x0006a31c,lp
ram:00069890  mov r10,r11
ram:00069892  cmp r0,r11
ram:00069894  bne 0x000698a6
ram:00069896  mov r29,r15
ram:00069898  shl 0x5,r15
ram:0006989a  mov r15,r16
ram:0006989c  addi 0x1e,r16,r14
ram:000698a0  mov r14,r13
ram:000698a2  zxh r13
ram:000698a4  mov r13,r28
ram:000698a6  LAB_ram_000698a6: add 0x1,r29
ram:000698a8  zxb r29
ram:000698aa  LAB_ram_000698aa: mov r29,r12
ram:000698ac  addi -0x20,r12,r0
ram:000698b0  bnc 0x000698b4
ram:000698b2  br 0x000698ba
ram:000698b4  LAB_ram_000698b4: mov r28,r11
ram:000698b6  cmp r0,r11
ram:000698b8  be 0x00069888
ram:000698ba  LAB_ram_000698ba: mov r28,r10
ram:000698bc  mov r10,r11
ram:000698be  zxh r11
ram:000698c0  mov r11,r10
ram:000698c2  ld.w 0x8[sp],lp
ram:000698c6  ld.w 0x0[sp],r29
ram:000698ca  ld.w 0x4[sp],r28
ram:000698ce  add 0xc,sp
ram:000698d0  jmp [lp]
*/
