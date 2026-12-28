// eeprom_get_defaults @ ram:00069bd2  (100 bytes)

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
ram:00069bd2  add -0x4,sp
ram:00069bd4  st.w r29,0x0[sp]
ram:00069bd8  zxh r6
ram:00069bda  zxh r8
ram:00069bdc  mov r9,r29
ram:00069bde  zxb r29
ram:00069be0  mov r6,r9
ram:00069be2  br 0x00069c20
ram:00069be4  LAB_ram_00069be4: mov r9,r16
ram:00069be6  shl 0x3,r16
ram:00069be8  mov r16,r17
ram:00069bea  mov 0x10809a4,r14
ram:00069bf0  mov r17,r15
ram:00069bf2  add r14,r15
ram:00069bf4  mov r29,r13
ram:00069bf6  ld.w 0x4[r15],r11
ram:00069bfa  mov r13,r12
ram:00069bfc  and r11,r12
ram:00069bfe  cmp r0,r12
ram:00069c00  be 0x00069c1a
ram:00069c02  mov r9,r17
ram:00069c04  shl 0x3,r17
ram:00069c06  mov r17,r10
ram:00069c08  mov 0x10809a4,r15
ram:00069c0e  mov r10,r16
ram:00069c10  add r15,r16
ram:00069c12  ld.bu 0x0[r16],r14
ram:00069c16  st.b r14,0x0[r7]
ram:00069c1a  LAB_ram_00069c1a: add 0x1,r7
ram:00069c1c  add 0x1,r9
ram:00069c1e  zxh r9
ram:00069c20  LAB_ram_00069c20: mov r9,r13
ram:00069c22  mov r6,r12
ram:00069c24  mov r8,r11
ram:00069c26  mov r11,r10
ram:00069c28  add r12,r10
ram:00069c2a  cmp r10,r13
ram:00069c2c  blt 0x00069be4
ram:00069c2e  ld.w 0x0[sp],r29
ram:00069c32  add 0x4,sp
ram:00069c34  jmp [lp]
*/
