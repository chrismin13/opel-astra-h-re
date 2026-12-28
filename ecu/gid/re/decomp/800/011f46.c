// FUN_ram_00011f46 @ ram:00011f46  (122 bytes)

undefined4 FUN_ram_00011f46(uint param_1,char param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_1 & 0xffff) >> 3;
  if (param_2 == '\x01') {
    (&DAT_ram_01045a00)[iVar1] = (&DAT_ram_01045a00)[iVar1] | (&DAT_ram_000c0a4e)[param_1 & 7];
  }
  else {
    (&DAT_ram_01045a00)[iVar1] = (&DAT_ram_01045a00)[iVar1] & ~(&DAT_ram_000c0a4e)[param_1 & 7];
  }
  return 0;
}


/* ---- disassembly ----
ram:00011f46  zxh r6
ram:00011f48  zxb r7
ram:00011f4a  mov r7,r17
ram:00011f4c  cmp 0x1,r17
ram:00011f4e  bne 0x00011f82
ram:00011f50  mov r6,r16
ram:00011f52  andi 0x7,r16,r15
ram:00011f56  mov 0xc0a4e,r13
ram:00011f5c  mov r15,r14
ram:00011f5e  add r13,r14
ram:00011f60  ld.bu 0x0[r14],r12
ram:00011f64  mov r12,r11
ram:00011f66  mov r6,r10
ram:00011f68  mov r10,r17
ram:00011f6a  sar 0x3,r17
ram:00011f6c  mov 0x1045a00,r15
ram:00011f72  mov r17,r16
ram:00011f74  add r15,r16
ram:00011f76  ld.bu 0x0[r16],r14
ram:00011f7a  or r11,r14
ram:00011f7c  st.b r14,0x0[r16]
ram:00011f80  br 0x00011fba
ram:00011f82  LAB_ram_00011f82: mov r6,r13
ram:00011f84  andi 0x7,r13,r12
ram:00011f88  mov 0xc0a4e,r10
ram:00011f8e  mov r12,r11
ram:00011f90  add r10,r11
ram:00011f92  ld.bu 0x0[r11],r17
ram:00011f96  not r17,r16
ram:00011f98  mov r16,r15
ram:00011f9a  zxb r15
ram:00011f9c  mov r15,r14
ram:00011f9e  mov r14,r13
ram:00011fa0  mov r6,r12
ram:00011fa2  mov r12,r11
ram:00011fa4  sar 0x3,r11
ram:00011fa6  mov 0x1045a00,r17
ram:00011fac  mov r11,r10
ram:00011fae  add r17,r10
ram:00011fb0  ld.bu 0x0[r10],r16
ram:00011fb4  and r13,r16
ram:00011fb6  st.b r16,0x0[r10]
ram:00011fba  LAB_ram_00011fba: mov 0x0,r11
ram:00011fbc  mov r11,r10
ram:00011fbe  jmp [lp]
*/
