// clock_rds_country_ok @ ram:00034e62  (90 bytes)

/* Country digit of the PI code is allowed by EEPROM 0x8C/0x8D */

bool clock_rds_country_ok(int param_1)

{
  uint uVar1;
  
  uVar1 = clock_country_mask(&clock_settings);
  return (1 << ((int)(uint)*(ushort *)(param_1 + 0x28) >> 0xc) & uVar1 & 0xffff) != 0;
}


/* ---- disassembly ----
ram:00034e62  add -0x8,sp
ram:00034e64  st.w lp,0x4[sp]
ram:00034e68  st.w r29,0x0[sp]
ram:00034e6c  mov r6,r29
ram:00034e6e  mov 0x0,r11
ram:00034e70  mov 0x1084748,r6
ram:00034e76  jarl 0x00035e44,lp
ram:00034e7a  mov r10,r11
ram:00034e7c  ld.hu 0x28[r29],r17
ram:00034e80  mov r17,r16
ram:00034e82  sar 0xc,r16
ram:00034e84  mov r16,r15
ram:00034e86  zxb r15
ram:00034e88  mov r15,r12
ram:00034e8a  mov r11,r14
ram:00034e8c  mov r12,r13
ram:00034e8e  mov 0x1,r11
ram:00034e90  mov r11,r12
ram:00034e92  shl r13,r12
ram:00034e96  mov r12,r10
ram:00034e98  and r14,r10
ram:00034e9a  mov r10,r17
ram:00034e9c  zxh r17
ram:00034e9e  mov r17,r11
ram:00034ea0  mov r11,r16
ram:00034ea2  cmp r0,r16
ram:00034ea4  bne 0x00034eaa
ram:00034ea6  mov 0x0,r11
ram:00034ea8  br 0x00034eac
ram:00034eaa  LAB_ram_00034eaa: mov 0x1,r11
ram:00034eac  LAB_ram_00034eac: zxb r11
ram:00034eae  mov r11,r10
ram:00034eb0  ld.w 0x4[sp],lp
ram:00034eb4  ld.w 0x0[sp],r29
ram:00034eb8  add 0x8,sp
ram:00034eba  jmp [lp]
*/
