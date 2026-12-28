// eeprom_get_defaults_page0 @ ram:00069c36  (100 bytes)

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
ram:00069c36  add -0x4,sp
ram:00069c38  st.w r29,0x0[sp]
ram:00069c3c  zxh r6
ram:00069c3e  zxh r8
ram:00069c40  mov r9,r29
ram:00069c42  zxb r29
ram:00069c44  mov r6,r9
ram:00069c46  br 0x00069c84
ram:00069c48  LAB_ram_00069c48: mov r9,r16
ram:00069c4a  shl 0x3,r16
ram:00069c4c  mov r16,r17
ram:00069c4e  mov 0x10808a4,r14
ram:00069c54  mov r17,r15
ram:00069c56  add r14,r15
ram:00069c58  mov r29,r13
ram:00069c5a  ld.w 0x4[r15],r11
ram:00069c5e  mov r13,r12
ram:00069c60  and r11,r12
ram:00069c62  cmp r0,r12
ram:00069c64  be 0x00069c7e
ram:00069c66  mov r9,r17
ram:00069c68  shl 0x3,r17
ram:00069c6a  mov r17,r10
ram:00069c6c  mov 0x10808a4,r15
ram:00069c72  mov r10,r16
ram:00069c74  add r15,r16
ram:00069c76  ld.bu 0x0[r16],r14
ram:00069c7a  st.b r14,0x0[r7]
ram:00069c7e  LAB_ram_00069c7e: add 0x1,r7
ram:00069c80  add 0x1,r9
ram:00069c82  zxh r9
ram:00069c84  LAB_ram_00069c84: mov r9,r13
ram:00069c86  mov r6,r12
ram:00069c88  mov r8,r11
ram:00069c8a  mov r11,r10
ram:00069c8c  add r12,r10
ram:00069c8e  cmp r10,r13
ram:00069c90  blt 0x00069c48
ram:00069c92  ld.w 0x0[sp],r29
ram:00069c96  add 0x4,sp
ram:00069c98  jmp [lp]
*/
