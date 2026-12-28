// eeprom_get_defaults @ ram:00069a6a  (100 bytes)

/* (address, buffer, length, partition mask) Table 0x10005C0 */

void eeprom_get_defaults(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 & 0xffff; uVar1 < (param_3 & 0xffff) + (param_1 & 0xffff);
      uVar1 = uVar1 + 1 & 0xffff) {
    if ((param_4 & 0xff & *(uint *)(&DAT_ram_010809a8 + uVar1 * 8)) != 0) {
      *param_2 = (&eeprom_defaults_ram)[uVar1 * 8];
    }
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00069a6a  add -0x4,sp
ram:00069a6c  st.w r29,0x0[sp]
ram:00069a70  zxh r6
ram:00069a72  zxh r8
ram:00069a74  mov r9,r29
ram:00069a76  zxb r29
ram:00069a78  mov r6,r9
ram:00069a7a  br 0x00069ab8
ram:00069a7c  LAB_ram_00069a7c: mov r9,r16
ram:00069a7e  shl 0x3,r16
ram:00069a80  mov r16,r17
ram:00069a82  mov 0x10809a4,r14
ram:00069a88  mov r17,r15
ram:00069a8a  add r14,r15
ram:00069a8c  mov r29,r13
ram:00069a8e  ld.w 0x4[r15],r11
ram:00069a92  mov r13,r12
ram:00069a94  and r11,r12
ram:00069a96  cmp r0,r12
ram:00069a98  be 0x00069ab2
ram:00069a9a  mov r9,r17
ram:00069a9c  shl 0x3,r17
ram:00069a9e  mov r17,r10
ram:00069aa0  mov 0x10809a4,r15
ram:00069aa6  mov r10,r16
ram:00069aa8  add r15,r16
ram:00069aaa  ld.bu 0x0[r16],r14
ram:00069aae  st.b r14,0x0[r7]
ram:00069ab2  LAB_ram_00069ab2: add 0x1,r7
ram:00069ab4  add 0x1,r9
ram:00069ab6  zxh r9
ram:00069ab8  LAB_ram_00069ab8: mov r9,r13
ram:00069aba  mov r6,r12
ram:00069abc  mov r8,r11
ram:00069abe  mov r11,r10
ram:00069ac0  add r12,r10
ram:00069ac2  cmp r10,r13
ram:00069ac4  blt 0x00069a7c
ram:00069ac6  ld.w 0x0[sp],r29
ram:00069aca  add 0x4,sp
ram:00069acc  jmp [lp]
*/
