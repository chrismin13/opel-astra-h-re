// clock_rds_country_ok @ ram:00034e74  (90 bytes)

/* Country digit of the PI code is allowed by EEPROM 0x8C/0x8D */

bool clock_rds_country_ok(int param_1)

{
  uint uVar1;
  
  uVar1 = clock_country_mask(&clock_settings);
  return (1 << ((int)(uint)*(ushort *)(param_1 + 0x28) >> 0xc) & uVar1 & 0xffff) != 0;
}


/* ---- disassembly ----
ram:00034e74  add -0x8,sp
ram:00034e76  st.w lp,0x4[sp]
ram:00034e7a  st.w r29,0x0[sp]
ram:00034e7e  mov r6,r29
ram:00034e80  mov 0x0,r11
ram:00034e82  mov 0x1084748,r6
ram:00034e88  jarl 0x00035e56,lp
ram:00034e8c  mov r10,r11
ram:00034e8e  ld.hu 0x28[r29],r17
ram:00034e92  mov r17,r16
ram:00034e94  sar 0xc,r16
ram:00034e96  mov r16,r15
ram:00034e98  zxb r15
ram:00034e9a  mov r15,r12
ram:00034e9c  mov r11,r14
ram:00034e9e  mov r12,r13
ram:00034ea0  mov 0x1,r11
ram:00034ea2  mov r11,r12
ram:00034ea4  shl r13,r12
ram:00034ea8  mov r12,r10
ram:00034eaa  and r14,r10
ram:00034eac  mov r10,r17
ram:00034eae  zxh r17
ram:00034eb0  mov r17,r11
ram:00034eb2  mov r11,r16
ram:00034eb4  cmp r0,r16
ram:00034eb6  bne 0x00034ebc
ram:00034eb8  mov 0x0,r11
ram:00034eba  br 0x00034ebe
ram:00034ebc  LAB_ram_00034ebc: mov 0x1,r11
ram:00034ebe  LAB_ram_00034ebe: zxb r11
ram:00034ec0  mov r11,r10
ram:00034ec2  ld.w 0x4[sp],lp
ram:00034ec6  ld.w 0x0[sp],r29
ram:00034eca  add 0x8,sp
ram:00034ecc  jmp [lp]
*/
