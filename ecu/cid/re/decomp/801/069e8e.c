// eeprom_page_set_flag @ ram:00069e8e  (802 bytes)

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
ram:00069e8e  zxh r6
ram:00069e90  mov 0x3ffa154,r16
ram:00069e96  mov r6,r17
ram:00069e98  add r16,r17
ram:00069e9a  ld.b 0x0[r17],r9
ram:00069e9e  mov r7,r10
ram:00069ea0  cmp 0x4,r10
ram:00069ea2  bnc 0x00069eb2
ram:00069ea4  cmp 0x1,r10
ram:00069ea6  bc 0x00069ed2
ram:00069ea8  be 0x00069f2e
ram:00069eaa  cmp 0x3,r10
ram:00069eac  bc 0x00069f88
ram:00069eae  jr 0x00069fe6
ram:00069eb2  LAB_ram_00069eb2: cmp 0x5,r10
ram:00069eb4  bnc 0x00069eba
ram:00069eb6  jr 0x0006a042
ram:00069eba  LAB_ram_00069eba: bne 0x00069ec0
ram:00069ebc  jr 0x0006a0a0
ram:00069ec0  LAB_ram_00069ec0: cmp 0x7,r10
ram:00069ec2  bnc 0x00069ec8
ram:00069ec4  jr 0x0006a0fa
ram:00069ec8  LAB_ram_00069ec8: bne 0x00069ece
ram:00069eca  jr 0x0006a156
ram:00069ece  LAB_ram_00069ece: jr 0x0006a1ae
ram:00069ed2  LAB_ram_00069ed2: mov r9,r15
ram:00069ed4  movea 0xfe,r0,r18
ram:00069ed8  and r18,r15
ram:00069eda  mov r15,r9
ram:00069edc  zxb r9
ram:00069ede  mov 0x3ffa154,r12
ram:00069ee4  mov r6,r13
ram:00069ee6  add r12,r13
ram:00069ee8  ld.bu 0x0[r13],r11
ram:00069eec  movhi 0x400,r0,r17
ram:00069ef0  ld.w -0x5eb0[r17],r17
ram:00069ef4  mov r17,r10
ram:00069ef6  sub r11,r10
ram:00069ef8  mov r9,r16
ram:00069efa  mov r16,r15
ram:00069efc  add r10,r15
ram:00069efe  movhi 0x400,r0,r1
ram:00069f02  st.w r15,-0x5eb0[r1]
ram:00069f06  mov 0x3ffa154,r13
ram:00069f0c  mov r6,r14
ram:00069f0e  add r13,r14
ram:00069f10  mov r9,r12
ram:00069f12  andi 0x1,r12,r12
ram:00069f16  ld.b 0x0[r14],r11
ram:00069f1a  movea 0xfe,r0,r18
ram:00069f1e  and r18,r11
ram:00069f20  andi 0x1,r12,r10
ram:00069f24  or r10,r11
ram:00069f26  st.b r11,0x0[r14]
ram:00069f2a  jr 0x0006a1ae
ram:00069f2e  LAB_ram_00069f2e: mov r9,r17
ram:00069f30  ori 0x1,r17,r17
ram:00069f34  mov r17,r9
ram:00069f36  zxb r9
ram:00069f38  mov 0x3ffa154,r14
ram:00069f3e  mov r6,r15
ram:00069f40  add r14,r15
ram:00069f42  ld.bu 0x0[r15],r13
ram:00069f46  movhi 0x400,r0,r11
ram:00069f4a  ld.w -0x5eb0[r11],r11
ram:00069f4e  mov r11,r12
ram:00069f50  sub r13,r12
ram:00069f52  mov r9,r10
ram:00069f54  mov r10,r17
ram:00069f56  add r12,r17
ram:00069f58  movhi 0x400,r0,r1
ram:00069f5c  st.w r17,-0x5eb0[r1]
ram:00069f60  mov 0x3ffa154,r15
ram:00069f66  mov r6,r16
ram:00069f68  add r15,r16
ram:00069f6a  mov r9,r14
ram:00069f6c  andi 0x1,r14,r14
ram:00069f70  ld.b 0x0[r16],r13
ram:00069f74  movea 0xfe,r0,r18
ram:00069f78  and r18,r13
ram:00069f7a  andi 0x1,r14,r12
ram:00069f7e  or r12,r13
ram:00069f80  st.b r13,0x0[r16]
ram:00069f84  jr 0x0006a1ae
ram:00069f88  LAB_ram_00069f88: mov r9,r11
ram:00069f8a  movea 0xfd,r0,r18
ram:00069f8e  and r18,r11
ram:00069f90  mov r11,r9
ram:00069f92  zxb r9
ram:00069f94  mov 0x3ffa154,r16
ram:00069f9a  mov r6,r17
ram:00069f9c  add r16,r17
ram:00069f9e  ld.bu 0x0[r17],r15
ram:00069fa2  movhi 0x400,r0,r13
ram:00069fa6  ld.w -0x5eb0[r13],r13
ram:00069faa  mov r13,r14
ram:00069fac  sub r15,r14
ram:00069fae  mov r9,r12
ram:00069fb0  mov r12,r11
ram:00069fb2  add r14,r11
ram:00069fb4  movhi 0x400,r0,r1
ram:00069fb8  st.w r11,-0x5eb0[r1]
ram:00069fbc  mov 0x3ffa154,r17
ram:00069fc2  mov r6,r10
ram:00069fc4  add r17,r10
ram:00069fc6  mov r9,r16
ram:00069fc8  shl 0x1e,r16
ram:00069fca  shr 0x1f,r16
ram:00069fcc  ld.b 0x0[r10],r15
ram:00069fd0  movea 0xfd,r0,r18
ram:00069fd4  and r18,r15
ram:00069fd6  andi 0x1,r16,r14
ram:00069fda  shl 0x1,r14
ram:00069fdc  or r14,r15
ram:00069fde  st.b r15,0x0[r10]
ram:00069fe2  jr 0x0006a1ae
ram:00069fe6  LAB_ram_00069fe6: mov r9,r13
ram:00069fe8  ori 0x2,r13,r13
ram:00069fec  mov r13,r9
ram:00069fee  zxb r9
ram:00069ff0  mov 0x3ffa154,r10
ram:00069ff6  mov r6,r11
ram:00069ff8  add r10,r11
ram:00069ffa  ld.bu 0x0[r11],r17
ram:00069ffe  movhi 0x400,r0,r15
ram:0006a002  ld.w -0x5eb0[r15],r15
ram:0006a006  mov r15,r16
ram:0006a008  sub r17,r16
ram:0006a00a  mov r9,r14
ram:0006a00c  mov r14,r13
ram:0006a00e  add r16,r13
ram:0006a010  movhi 0x400,r0,r1
ram:0006a014  st.w r13,-0x5eb0[r1]
ram:0006a018  mov 0x3ffa154,r11
ram:0006a01e  mov r6,r12
ram:0006a020  add r11,r12
ram:0006a022  mov r9,r10
ram:0006a024  shl 0x1e,r10
ram:0006a026  shr 0x1f,r10
ram:0006a028  ld.b 0x0[r12],r17
ram:0006a02c  movea 0xfd,r0,r18
ram:0006a030  and r18,r17
ram:0006a032  andi 0x1,r10,r16
ram:0006a036  shl 0x1,r16
ram:0006a038  or r16,r17
ram:0006a03a  st.b r17,0x0[r12]
ram:0006a03e  jr 0x0006a1ae
ram:0006a042  LAB_ram_0006a042: mov r9,r15
ram:0006a044  movea 0xfb,r0,r18
ram:0006a048  and r18,r15
ram:0006a04a  mov r15,r9
ram:0006a04c  zxb r9
ram:0006a04e  mov 0x3ffa154,r12
ram:0006a054  mov r6,r13
ram:0006a056  add r12,r13
ram:0006a058  ld.bu 0x0[r13],r11
ram:0006a05c  movhi 0x400,r0,r17
ram:0006a060  ld.w -0x5eb0[r17],r17
ram:0006a064  mov r17,r10
ram:0006a066  sub r11,r10
ram:0006a068  mov r9,r16
ram:0006a06a  mov r16,r15
ram:0006a06c  add r10,r15
ram:0006a06e  movhi 0x400,r0,r1
ram:0006a072  st.w r15,-0x5eb0[r1]
ram:0006a076  mov 0x3ffa154,r13
ram:0006a07c  mov r6,r14
ram:0006a07e  add r13,r14
ram:0006a080  mov r9,r12
ram:0006a082  shl 0x1d,r12
ram:0006a084  shr 0x1f,r12
ram:0006a086  ld.b 0x0[r14],r11
ram:0006a08a  movea 0xfb,r0,r18
ram:0006a08e  and r18,r11
ram:0006a090  andi 0x1,r12,r10
ram:0006a094  shl 0x2,r10
ram:0006a096  or r10,r11
ram:0006a098  st.b r11,0x0[r14]
ram:0006a09c  jr 0x0006a1ae
ram:0006a0a0  LAB_ram_0006a0a0: mov r9,r17
ram:0006a0a2  ori 0x4,r17,r17
ram:0006a0a6  mov r17,r9
ram:0006a0a8  zxb r9
ram:0006a0aa  mov 0x3ffa154,r14
ram:0006a0b0  mov r6,r15
ram:0006a0b2  add r14,r15
ram:0006a0b4  ld.bu 0x0[r15],r13
ram:0006a0b8  movhi 0x400,r0,r11
ram:0006a0bc  ld.w -0x5eb0[r11],r11
ram:0006a0c0  mov r11,r12
ram:0006a0c2  sub r13,r12
ram:0006a0c4  mov r9,r10
ram:0006a0c6  mov r10,r17
ram:0006a0c8  add r12,r17
ram:0006a0ca  movhi 0x400,r0,r1
ram:0006a0ce  st.w r17,-0x5eb0[r1]
ram:0006a0d2  mov 0x3ffa154,r15
ram:0006a0d8  mov r6,r16
ram:0006a0da  add r15,r16
ram:0006a0dc  mov r9,r14
ram:0006a0de  shl 0x1d,r14
ram:0006a0e0  shr 0x1f,r14
ram:0006a0e2  ld.b 0x0[r16],r13
ram:0006a0e6  movea 0xfb,r0,r18
ram:0006a0ea  and r18,r13
ram:0006a0ec  andi 0x1,r14,r12
ram:0006a0f0  shl 0x2,r12
ram:0006a0f2  or r12,r13
ram:0006a0f4  st.b r13,0x0[r16]
ram:0006a0f8  br 0x0006a1ae
ram:0006a0fa  LAB_ram_0006a0fa: mov r9,r11
ram:0006a0fc  movea 0xf7,r0,r18
ram:0006a100  and r18,r11
ram:0006a102  mov r11,r9
ram:0006a104  zxb r9
ram:0006a106  mov 0x3ffa154,r16
ram:0006a10c  mov r6,r17
ram:0006a10e  add r16,r17
ram:0006a110  ld.bu 0x0[r17],r15
ram:0006a114  movhi 0x400,r0,r13
ram:0006a118  ld.w -0x5eb0[r13],r13
ram:0006a11c  mov r13,r14
ram:0006a11e  sub r15,r14
ram:0006a120  mov r9,r12
ram:0006a122  mov r12,r11
ram:0006a124  add r14,r11
ram:0006a126  movhi 0x400,r0,r1
ram:0006a12a  st.w r11,-0x5eb0[r1]
ram:0006a12e  mov 0x3ffa154,r17
ram:0006a134  mov r6,r10
ram:0006a136  add r17,r10
ram:0006a138  mov r9,r16
ram:0006a13a  shl 0x1c,r16
ram:0006a13c  shr 0x1f,r16
ram:0006a13e  ld.b 0x0[r10],r15
ram:0006a142  movea 0xf7,r0,r18
ram:0006a146  and r18,r15
ram:0006a148  andi 0x1,r16,r14
ram:0006a14c  shl 0x3,r14
ram:0006a14e  or r14,r15
ram:0006a150  st.b r15,0x0[r10]
ram:0006a154  br 0x0006a1ae
ram:0006a156  LAB_ram_0006a156: mov r9,r13
ram:0006a158  ori 0x8,r13,r13
ram:0006a15c  mov r13,r9
ram:0006a15e  zxb r9
ram:0006a160  mov 0x3ffa154,r10
ram:0006a166  mov r6,r11
ram:0006a168  add r10,r11
ram:0006a16a  ld.bu 0x0[r11],r17
ram:0006a16e  movhi 0x400,r0,r15
ram:0006a172  ld.w -0x5eb0[r15],r15
ram:0006a176  mov r15,r16
ram:0006a178  sub r17,r16
ram:0006a17a  mov r9,r14
ram:0006a17c  mov r14,r13
ram:0006a17e  add r16,r13
ram:0006a180  movhi 0x400,r0,r1
ram:0006a184  st.w r13,-0x5eb0[r1]
ram:0006a188  mov 0x3ffa154,r11
ram:0006a18e  mov r6,r12
ram:0006a190  add r11,r12
ram:0006a192  mov r9,r10
ram:0006a194  shl 0x1c,r10
ram:0006a196  shr 0x1f,r10
ram:0006a198  ld.b 0x0[r12],r17
ram:0006a19c  movea 0xf7,r0,r18
ram:0006a1a0  and r18,r17
ram:0006a1a2  andi 0x1,r10,r16
ram:0006a1a6  shl 0x3,r16
ram:0006a1a8  or r16,r17
ram:0006a1aa  st.b r17,0x0[r12]
ram:0006a1ae  LAB_ram_0006a1ae: jmp [lp]
*/
