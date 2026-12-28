// eeprom_get_defaults_page0 @ ram:00069ace  (100 bytes)

/* Same for the Delphi page, table 0x10004C0 */

void eeprom_get_defaults_page0(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 & 0xffff; uVar1 < (param_3 & 0xffff) + (param_1 & 0xffff);
      uVar1 = uVar1 + 1 & 0xffff) {
    if ((param_4 & 0xff & *(uint *)(&DAT_ram_010808a8 + uVar1 * 8)) != 0) {
      *param_2 = (&DAT_ram_010808a4)[uVar1 * 8];
    }
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00069ace  add -0x4,sp
ram:00069ad0  st.w r29,0x0[sp]
ram:00069ad4  zxh r6
ram:00069ad6  zxh r8
ram:00069ad8  mov r9,r29
ram:00069ada  zxb r29
ram:00069adc  mov r6,r9
ram:00069ade  br 0x00069b1c
ram:00069ae0  LAB_ram_00069ae0: mov r9,r16
ram:00069ae2  shl 0x3,r16
ram:00069ae4  mov r16,r17
ram:00069ae6  mov 0x10808a4,r14
ram:00069aec  mov r17,r15
ram:00069aee  add r14,r15
ram:00069af0  mov r29,r13
ram:00069af2  ld.w 0x4[r15],r11
ram:00069af6  mov r13,r12
ram:00069af8  and r11,r12
ram:00069afa  cmp r0,r12
ram:00069afc  be 0x00069b16
ram:00069afe  mov r9,r17
ram:00069b00  shl 0x3,r17
ram:00069b02  mov r17,r10
ram:00069b04  mov 0x10808a4,r15
ram:00069b0a  mov r10,r16
ram:00069b0c  add r15,r16
ram:00069b0e  ld.bu 0x0[r16],r14
ram:00069b12  st.b r14,0x0[r7]
ram:00069b16  LAB_ram_00069b16: add 0x1,r7
ram:00069b18  add 0x1,r9
ram:00069b1a  zxh r9
ram:00069b1c  LAB_ram_00069b1c: mov r9,r13
ram:00069b1e  mov r6,r12
ram:00069b20  mov r8,r11
ram:00069b22  mov r11,r10
ram:00069b24  add r12,r10
ram:00069b26  cmp r10,r13
ram:00069b28  blt 0x00069ae0
ram:00069b2a  ld.w 0x0[sp],r29
ram:00069b2e  add 0x4,sp
ram:00069b30  jmp [lp]
*/
