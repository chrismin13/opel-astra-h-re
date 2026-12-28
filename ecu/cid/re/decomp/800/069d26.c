// eeprom_page_set_flag @ ram:00069d26  (802 bytes)

/* (page, what) */

void eeprom_page_set_flag(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xffff;
  bVar1 = (&eeprom_page_flags)[param_1];
  uVar2 = (uint)(char)bVar1;
  if (param_2 < 4) {
    if (param_2 == 0) {
      DAT_ram_03ffa150 =
           (uVar2 & 0xfe) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
      (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xfe;
    }
    else if (param_2 == 1) {
      DAT_ram_03ffa150 =
           (bVar1 | 1) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
      (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xfe | (byte)(bVar1 | 1) & 1;
    }
    else if (param_2 < 3) {
      DAT_ram_03ffa150 =
           (uVar2 & 0xfd) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
      (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xfd;
    }
    else {
      DAT_ram_03ffa150 =
           (bVar1 | 2) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
      (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xfd | 2;
    }
  }
  else if (param_2 < 5) {
    DAT_ram_03ffa150 =
         (uVar2 & 0xfb) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
    (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xfb;
  }
  else if (param_2 == 5) {
    DAT_ram_03ffa150 = (bVar1 | 4) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
    (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xfb | 4;
  }
  else if (param_2 < 7) {
    DAT_ram_03ffa150 =
         (uVar2 & 0xf7) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
    (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xf7;
  }
  else if (param_2 == 7) {
    DAT_ram_03ffa150 = (bVar1 | 8) + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_page_flags)[param_1]);
    (&eeprom_page_flags)[param_1] = (&eeprom_page_flags)[param_1] & 0xf7 | 8;
  }
  return;
}


/* ---- disassembly ----
ram:00069d26  zxh r6
ram:00069d28  mov 0x3ffa154,r16
ram:00069d2e  mov r6,r17
ram:00069d30  add r16,r17
ram:00069d32  ld.b 0x0[r17],r9
ram:00069d36  mov r7,r10
ram:00069d38  cmp 0x4,r10
ram:00069d3a  bnc 0x00069d4a
ram:00069d3c  cmp 0x1,r10
ram:00069d3e  bc 0x00069d6a
ram:00069d40  be 0x00069dc6
ram:00069d42  cmp 0x3,r10
ram:00069d44  bc 0x00069e20
ram:00069d46  jr 0x00069e7e
ram:00069d4a  LAB_ram_00069d4a: cmp 0x5,r10
ram:00069d4c  bnc 0x00069d52
ram:00069d4e  jr 0x00069eda
ram:00069d52  LAB_ram_00069d52: bne 0x00069d58
ram:00069d54  jr 0x00069f38
ram:00069d58  LAB_ram_00069d58: cmp 0x7,r10
ram:00069d5a  bnc 0x00069d60
ram:00069d5c  jr 0x00069f92
ram:00069d60  LAB_ram_00069d60: bne 0x00069d66
ram:00069d62  jr 0x00069fee
ram:00069d66  LAB_ram_00069d66: jr 0x0006a046
ram:00069d6a  LAB_ram_00069d6a: mov r9,r15
ram:00069d6c  movea 0xfe,r0,r18
ram:00069d70  and r18,r15
ram:00069d72  mov r15,r9
ram:00069d74  zxb r9
ram:00069d76  mov 0x3ffa154,r12
ram:00069d7c  mov r6,r13
ram:00069d7e  add r12,r13
ram:00069d80  ld.bu 0x0[r13],r11
ram:00069d84  movhi 0x400,r0,r17
ram:00069d88  ld.w -0x5eb0[r17],r17
ram:00069d8c  mov r17,r10
ram:00069d8e  sub r11,r10
ram:00069d90  mov r9,r16
ram:00069d92  mov r16,r15
ram:00069d94  add r10,r15
ram:00069d96  movhi 0x400,r0,r1
ram:00069d9a  st.w r15,-0x5eb0[r1]
ram:00069d9e  mov 0x3ffa154,r13
ram:00069da4  mov r6,r14
ram:00069da6  add r13,r14
ram:00069da8  mov r9,r12
ram:00069daa  andi 0x1,r12,r12
ram:00069dae  ld.b 0x0[r14],r11
ram:00069db2  movea 0xfe,r0,r18
ram:00069db6  and r18,r11
ram:00069db8  andi 0x1,r12,r10
ram:00069dbc  or r10,r11
ram:00069dbe  st.b r11,0x0[r14]
ram:00069dc2  jr 0x0006a046
ram:00069dc6  LAB_ram_00069dc6: mov r9,r17
ram:00069dc8  ori 0x1,r17,r17
ram:00069dcc  mov r17,r9
ram:00069dce  zxb r9
ram:00069dd0  mov 0x3ffa154,r14
ram:00069dd6  mov r6,r15
ram:00069dd8  add r14,r15
ram:00069dda  ld.bu 0x0[r15],r13
ram:00069dde  movhi 0x400,r0,r11
ram:00069de2  ld.w -0x5eb0[r11],r11
ram:00069de6  mov r11,r12
ram:00069de8  sub r13,r12
ram:00069dea  mov r9,r10
ram:00069dec  mov r10,r17
ram:00069dee  add r12,r17
ram:00069df0  movhi 0x400,r0,r1
ram:00069df4  st.w r17,-0x5eb0[r1]
ram:00069df8  mov 0x3ffa154,r15
ram:00069dfe  mov r6,r16
ram:00069e00  add r15,r16
ram:00069e02  mov r9,r14
ram:00069e04  andi 0x1,r14,r14
ram:00069e08  ld.b 0x0[r16],r13
ram:00069e0c  movea 0xfe,r0,r18
ram:00069e10  and r18,r13
ram:00069e12  andi 0x1,r14,r12
ram:00069e16  or r12,r13
ram:00069e18  st.b r13,0x0[r16]
ram:00069e1c  jr 0x0006a046
ram:00069e20  LAB_ram_00069e20: mov r9,r11
ram:00069e22  movea 0xfd,r0,r18
ram:00069e26  and r18,r11
ram:00069e28  mov r11,r9
ram:00069e2a  zxb r9
ram:00069e2c  mov 0x3ffa154,r16
ram:00069e32  mov r6,r17
ram:00069e34  add r16,r17
ram:00069e36  ld.bu 0x0[r17],r15
ram:00069e3a  movhi 0x400,r0,r13
ram:00069e3e  ld.w -0x5eb0[r13],r13
ram:00069e42  mov r13,r14
ram:00069e44  sub r15,r14
ram:00069e46  mov r9,r12
ram:00069e48  mov r12,r11
ram:00069e4a  add r14,r11
ram:00069e4c  movhi 0x400,r0,r1
ram:00069e50  st.w r11,-0x5eb0[r1]
ram:00069e54  mov 0x3ffa154,r17
ram:00069e5a  mov r6,r10
ram:00069e5c  add r17,r10
ram:00069e5e  mov r9,r16
ram:00069e60  shl 0x1e,r16
ram:00069e62  shr 0x1f,r16
ram:00069e64  ld.b 0x0[r10],r15
ram:00069e68  movea 0xfd,r0,r18
ram:00069e6c  and r18,r15
ram:00069e6e  andi 0x1,r16,r14
ram:00069e72  shl 0x1,r14
ram:00069e74  or r14,r15
ram:00069e76  st.b r15,0x0[r10]
ram:00069e7a  jr 0x0006a046
ram:00069e7e  LAB_ram_00069e7e: mov r9,r13
ram:00069e80  ori 0x2,r13,r13
ram:00069e84  mov r13,r9
ram:00069e86  zxb r9
ram:00069e88  mov 0x3ffa154,r10
ram:00069e8e  mov r6,r11
ram:00069e90  add r10,r11
ram:00069e92  ld.bu 0x0[r11],r17
ram:00069e96  movhi 0x400,r0,r15
ram:00069e9a  ld.w -0x5eb0[r15],r15
ram:00069e9e  mov r15,r16
ram:00069ea0  sub r17,r16
ram:00069ea2  mov r9,r14
ram:00069ea4  mov r14,r13
ram:00069ea6  add r16,r13
ram:00069ea8  movhi 0x400,r0,r1
ram:00069eac  st.w r13,-0x5eb0[r1]
ram:00069eb0  mov 0x3ffa154,r11
ram:00069eb6  mov r6,r12
ram:00069eb8  add r11,r12
ram:00069eba  mov r9,r10
ram:00069ebc  shl 0x1e,r10
ram:00069ebe  shr 0x1f,r10
ram:00069ec0  ld.b 0x0[r12],r17
ram:00069ec4  movea 0xfd,r0,r18
ram:00069ec8  and r18,r17
ram:00069eca  andi 0x1,r10,r16
ram:00069ece  shl 0x1,r16
ram:00069ed0  or r16,r17
ram:00069ed2  st.b r17,0x0[r12]
ram:00069ed6  jr 0x0006a046
ram:00069eda  LAB_ram_00069eda: mov r9,r15
ram:00069edc  movea 0xfb,r0,r18
ram:00069ee0  and r18,r15
ram:00069ee2  mov r15,r9
ram:00069ee4  zxb r9
ram:00069ee6  mov 0x3ffa154,r12
ram:00069eec  mov r6,r13
ram:00069eee  add r12,r13
ram:00069ef0  ld.bu 0x0[r13],r11
ram:00069ef4  movhi 0x400,r0,r17
ram:00069ef8  ld.w -0x5eb0[r17],r17
ram:00069efc  mov r17,r10
ram:00069efe  sub r11,r10
ram:00069f00  mov r9,r16
ram:00069f02  mov r16,r15
ram:00069f04  add r10,r15
ram:00069f06  movhi 0x400,r0,r1
ram:00069f0a  st.w r15,-0x5eb0[r1]
ram:00069f0e  mov 0x3ffa154,r13
ram:00069f14  mov r6,r14
ram:00069f16  add r13,r14
ram:00069f18  mov r9,r12
ram:00069f1a  shl 0x1d,r12
ram:00069f1c  shr 0x1f,r12
ram:00069f1e  ld.b 0x0[r14],r11
ram:00069f22  movea 0xfb,r0,r18
ram:00069f26  and r18,r11
ram:00069f28  andi 0x1,r12,r10
ram:00069f2c  shl 0x2,r10
ram:00069f2e  or r10,r11
ram:00069f30  st.b r11,0x0[r14]
ram:00069f34  jr 0x0006a046
ram:00069f38  LAB_ram_00069f38: mov r9,r17
ram:00069f3a  ori 0x4,r17,r17
ram:00069f3e  mov r17,r9
ram:00069f40  zxb r9
ram:00069f42  mov 0x3ffa154,r14
ram:00069f48  mov r6,r15
ram:00069f4a  add r14,r15
ram:00069f4c  ld.bu 0x0[r15],r13
ram:00069f50  movhi 0x400,r0,r11
ram:00069f54  ld.w -0x5eb0[r11],r11
ram:00069f58  mov r11,r12
ram:00069f5a  sub r13,r12
ram:00069f5c  mov r9,r10
ram:00069f5e  mov r10,r17
ram:00069f60  add r12,r17
ram:00069f62  movhi 0x400,r0,r1
ram:00069f66  st.w r17,-0x5eb0[r1]
ram:00069f6a  mov 0x3ffa154,r15
ram:00069f70  mov r6,r16
ram:00069f72  add r15,r16
ram:00069f74  mov r9,r14
ram:00069f76  shl 0x1d,r14
ram:00069f78  shr 0x1f,r14
ram:00069f7a  ld.b 0x0[r16],r13
ram:00069f7e  movea 0xfb,r0,r18
ram:00069f82  and r18,r13
ram:00069f84  andi 0x1,r14,r12
ram:00069f88  shl 0x2,r12
ram:00069f8a  or r12,r13
ram:00069f8c  st.b r13,0x0[r16]
ram:00069f90  br 0x0006a046
ram:00069f92  LAB_ram_00069f92: mov r9,r11
ram:00069f94  movea 0xf7,r0,r18
ram:00069f98  and r18,r11
ram:00069f9a  mov r11,r9
ram:00069f9c  zxb r9
ram:00069f9e  mov 0x3ffa154,r16
ram:00069fa4  mov r6,r17
ram:00069fa6  add r16,r17
ram:00069fa8  ld.bu 0x0[r17],r15
ram:00069fac  movhi 0x400,r0,r13
ram:00069fb0  ld.w -0x5eb0[r13],r13
ram:00069fb4  mov r13,r14
ram:00069fb6  sub r15,r14
ram:00069fb8  mov r9,r12
ram:00069fba  mov r12,r11
ram:00069fbc  add r14,r11
ram:00069fbe  movhi 0x400,r0,r1
ram:00069fc2  st.w r11,-0x5eb0[r1]
ram:00069fc6  mov 0x3ffa154,r17
ram:00069fcc  mov r6,r10
ram:00069fce  add r17,r10
ram:00069fd0  mov r9,r16
ram:00069fd2  shl 0x1c,r16
ram:00069fd4  shr 0x1f,r16
ram:00069fd6  ld.b 0x0[r10],r15
ram:00069fda  movea 0xf7,r0,r18
ram:00069fde  and r18,r15
ram:00069fe0  andi 0x1,r16,r14
ram:00069fe4  shl 0x3,r14
ram:00069fe6  or r14,r15
ram:00069fe8  st.b r15,0x0[r10]
ram:00069fec  br 0x0006a046
ram:00069fee  LAB_ram_00069fee: mov r9,r13
ram:00069ff0  ori 0x8,r13,r13
ram:00069ff4  mov r13,r9
ram:00069ff6  zxb r9
ram:00069ff8  mov 0x3ffa154,r10
ram:00069ffe  mov r6,r11
ram:0006a000  add r10,r11
ram:0006a002  ld.bu 0x0[r11],r17
ram:0006a006  movhi 0x400,r0,r15
ram:0006a00a  ld.w -0x5eb0[r15],r15
ram:0006a00e  mov r15,r16
ram:0006a010  sub r17,r16
ram:0006a012  mov r9,r14
ram:0006a014  mov r14,r13
ram:0006a016  add r16,r13
ram:0006a018  movhi 0x400,r0,r1
ram:0006a01c  st.w r13,-0x5eb0[r1]
ram:0006a020  mov 0x3ffa154,r11
ram:0006a026  mov r6,r12
ram:0006a028  add r11,r12
ram:0006a02a  mov r9,r10
ram:0006a02c  shl 0x1c,r10
ram:0006a02e  shr 0x1f,r10
ram:0006a030  ld.b 0x0[r12],r17
ram:0006a034  movea 0xf7,r0,r18
ram:0006a038  and r18,r17
ram:0006a03a  andi 0x1,r10,r16
ram:0006a03e  shl 0x3,r16
ram:0006a040  or r16,r17
ram:0006a042  st.b r17,0x0[r12]
ram:0006a046  LAB_ram_0006a046: jmp [lp]
*/
