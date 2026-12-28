// eeprom_check_pages @ ram:0006a494  (202 bytes)

/* Checksum of all pages of the RAM copy */

void eeprom_check_pages(void)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  for (uVar2 = 0x20; uVar2 < 0x3ff; uVar2 = uVar2 + 1 & 0xffff) {
    if ((uVar2 & 0x1f) == 0x1e) {
      if (*(short *)(&eeprom_copy + uVar2) == sVar1) {
        eeprom_page_set_flag(uVar2 >> 5,2);
      }
      else {
        eeprom_page_set_flag(uVar2 >> 5,3);
      }
      sVar1 = 0;
    }
    else if ((uVar2 & 0x1f) != 0x1f) {
      if ((uVar2 & 1) == 0) {
        sVar1 = sVar1 + (ushort)(byte)(&eeprom_copy)[uVar2] * 0x100;
      }
      else {
        sVar1 = sVar1 + (ushort)(byte)(&eeprom_copy)[uVar2];
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006a494  add -0xc,sp
ram:0006a496  st.w lp,0x8[sp]
ram:0006a49a  st.w r28,0x4[sp]
ram:0006a49e  st.w r29,0x0[sp]
ram:0006a4a2  mov 0x0,r9
ram:0006a4a4  movea 0x20,r0,r10
ram:0006a4a8  movea 0x3ff,r0,r28
ram:0006a4ac  mov r10,r29
ram:0006a4ae  br 0x0006a546
ram:0006a4b0  LAB_ram_0006a4b0: andi 0x1f,r29,r17
ram:0006a4b4  mov r17,r16
ram:0006a4b6  addi -0x1e,r16,r0
ram:0006a4ba  bne 0x0006a500
ram:0006a4bc  mov 0x3ffa174,r14
ram:0006a4c2  mov r29,r15
ram:0006a4c4  add r14,r15
ram:0006a4c6  ld.hu 0x0[r15],r10
ram:0006a4ca  mov r10,r13
ram:0006a4cc  mov r9,r12
ram:0006a4ce  cmp r12,r13
ram:0006a4d0  be 0x0006a4e8
ram:0006a4d2  mov r29,r11
ram:0006a4d4  shr 0x5,r11
ram:0006a4d6  mov r11,r10
ram:0006a4d8  mov r10,r17
ram:0006a4da  zxh r17
ram:0006a4dc  mov r17,r16
ram:0006a4de  mov r16,r6
ram:0006a4e0  mov 0x3,r7
ram:0006a4e2  jarl 0x00069e8e,lp
ram:0006a4e6  br 0x0006a4fc
ram:0006a4e8  LAB_ram_0006a4e8: mov r29,r15
ram:0006a4ea  shr 0x5,r15
ram:0006a4ec  mov r15,r14
ram:0006a4ee  mov r14,r13
ram:0006a4f0  zxh r13
ram:0006a4f2  mov r13,r12
ram:0006a4f4  mov r12,r6
ram:0006a4f6  mov 0x2,r7
ram:0006a4f8  jarl 0x00069e8e,lp
ram:0006a4fc  LAB_ram_0006a4fc: mov 0x0,r9
ram:0006a4fe  br 0x0006a542
ram:0006a500  LAB_ram_0006a500: andi 0x1f,r29,r11
ram:0006a504  mov r11,r10
ram:0006a506  addi -0x1f,r10,r0
ram:0006a50a  be 0x0006a542
ram:0006a50c  andi 0x1,r29,r17
ram:0006a510  mov r17,r16
ram:0006a512  cmp r0,r16
ram:0006a514  be 0x0006a52c
ram:0006a516  mov 0x3ffa174,r14
ram:0006a51c  mov r29,r15
ram:0006a51e  add r14,r15
ram:0006a520  ld.bu 0x0[r15],r13
ram:0006a524  mov r13,r12
ram:0006a526  add r12,r9
ram:0006a528  zxh r9
ram:0006a52a  br 0x0006a542
ram:0006a52c  LAB_ram_0006a52c: mov 0x3ffa174,r10
ram:0006a532  mov r29,r11
ram:0006a534  add r10,r11
ram:0006a536  ld.bu 0x0[r11],r17
ram:0006a53a  mov r17,r16
ram:0006a53c  shl 0x8,r16
ram:0006a53e  add r16,r9
ram:0006a540  zxh r9
ram:0006a542  LAB_ram_0006a542: add 0x1,r29
ram:0006a544  zxh r29
ram:0006a546  LAB_ram_0006a546: mov r29,r15
ram:0006a548  mov r28,r14
ram:0006a54a  cmp r14,r15
ram:0006a54c  bc 0x0006a4b0
ram:0006a54e  ld.w 0x8[sp],lp
ram:0006a552  ld.w 0x0[sp],r29
ram:0006a556  ld.w 0x4[sp],r28
ram:0006a55a  add 0xc,sp
ram:0006a55c  jmp [lp]
*/
