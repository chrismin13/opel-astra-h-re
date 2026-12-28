// FUN_ram_000a3e42 @ ram:000a3e42  (356 bytes)

void FUN_ram_000a3e42(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  if ((&DAT_ram_0100248c)[param_1 * 0x10] == '\x02') {
    iVar1 = eeprom_read(0x81,&bStack_9,1);
    if (iVar1 != 2) {
      bStack_9 = 2;
    }
    if (((DAT_ram_010414eb & 0x10) == 0) || ((&DAT_ram_01002482)[param_1 * 0x10] != '\0')) {
      if (((&DAT_ram_01002482)[param_1 * 0x10] == '\0') &&
         ((uint)(ushort)(&DAT_ram_01002480)[param_1 * 8] % (bStack_9 + 1) == 0)) {
        FUN_ram_000a24dc(&DAT_ram_010414eb);
        FUN_ram_000a3d9e();
      }
    }
    else {
      (&DAT_ram_01002482)[param_1 * 0x10] = 1;
      FUN_ram_000a24dc(&DAT_ram_010414eb);
      FUN_ram_000a3d9e();
    }
  }
  else if ((&DAT_ram_0100248c)[param_1 * 0x10] == '\0') {
    if (((DAT_ram_010414eb & 0x10) == 0) || ((&DAT_ram_01002482)[param_1 * 0x10] != '\0')) {
      if ((&DAT_ram_01002482)[param_1 * 0x10] == '\0') {
        FUN_ram_000a24dc(&DAT_ram_010414eb);
        FUN_ram_000a3d9e();
      }
    }
    else {
      (&DAT_ram_01002482)[param_1 * 0x10] = 1;
      FUN_ram_000a24dc(&DAT_ram_010414eb);
      FUN_ram_000a3d9e();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a3e42  add -0xc,sp
ram:000a3e44  st.w lp,0x8[sp]
ram:000a3e48  st.w r29,0x4[sp]
ram:000a3e4c  mov r6,r29
ram:000a3e4e  mov r29,r16
ram:000a3e50  shl 0x4,r16
ram:000a3e52  mov r16,r17
ram:000a3e54  mov 0x1002480,r14
ram:000a3e5a  mov r17,r15
ram:000a3e5c  add r14,r15
ram:000a3e5e  ld.bu 0xc[r15],r13
ram:000a3e62  cmp 0x2,r13
ram:000a3e64  bne 0x000a3f14
ram:000a3e66  movea 0x81,r0,r6
ram:000a3e6a  movea 0x3,sp,r7
ram:000a3e6e  mov 0x1,r8
ram:000a3e70  jarl 0x0006aa30,lp
ram:000a3e74  cmp 0x2,r10
ram:000a3e76  be 0x000a3e7e
ram:000a3e78  mov 0x2,r12
ram:000a3e7a  st.b r12,0x3[sp]
ram:000a3e7e  LAB_ram_000a3e7e: movhi 0x104,r0,r1
ram:000a3e82  tst1 0x4,0x14eb[r1]
ram:000a3e86  be 0x000a3ec6
ram:000a3e88  mov r29,r10
ram:000a3e8a  shl 0x4,r10
ram:000a3e8c  mov r10,r11
ram:000a3e8e  mov 0x1002480,r16
ram:000a3e94  mov r11,r17
ram:000a3e96  add r16,r17
ram:000a3e98  ld.bu 0x2[r17],r15
ram:000a3e9c  cmp r0,r15
ram:000a3e9e  bne 0x000a3ec6
ram:000a3ea0  mov r29,r13
ram:000a3ea2  shl 0x4,r13
ram:000a3ea4  mov r13,r14
ram:000a3ea6  mov 0x1002480,r11
ram:000a3eac  mov r14,r12
ram:000a3eae  add r11,r12
ram:000a3eb0  mov 0x1,r10
ram:000a3eb2  st.b r10,0x2[r12]
ram:000a3eb6  mov 0x10414eb,r6
ram:000a3ebc  jarl 0x000a24dc,lp
ram:000a3ec0  jarl 0x000a3d9e,lp
ram:000a3ec4  br 0x000a3f9a
ram:000a3ec6  LAB_ram_000a3ec6: mov r29,r16
ram:000a3ec8  shl 0x4,r16
ram:000a3eca  mov r16,r17
ram:000a3ecc  mov 0x1002480,r14
ram:000a3ed2  mov r17,r15
ram:000a3ed4  add r14,r15
ram:000a3ed6  ld.bu 0x2[r15],r13
ram:000a3eda  cmp r0,r13
ram:000a3edc  bne 0x000a3f9a
ram:000a3ede  mov r29,r11
ram:000a3ee0  shl 0x4,r11
ram:000a3ee2  mov r11,r12
ram:000a3ee4  mov 0x1002480,r17
ram:000a3eea  mov r12,r10
ram:000a3eec  add r17,r10
ram:000a3eee  ld.bu 0x3[sp],r16
ram:000a3ef2  addi 0x1,r16,r15
ram:000a3ef6  ld.hu 0x0[r10],r12
ram:000a3efa  mov r12,r13
ram:000a3efc  div r15,r13,r14
ram:000a3f00  cmp r0,r14
ram:000a3f02  bne 0x000a3f9a
ram:000a3f04  mov 0x10414eb,r6
ram:000a3f0a  jarl 0x000a24dc,lp
ram:000a3f0e  jarl 0x000a3d9e,lp
ram:000a3f12  br 0x000a3f9a
ram:000a3f14  LAB_ram_000a3f14: mov r29,r10
ram:000a3f16  shl 0x4,r10
ram:000a3f18  mov r10,r11
ram:000a3f1a  mov 0x1002480,r16
ram:000a3f20  mov r11,r17
ram:000a3f22  add r16,r17
ram:000a3f24  ld.bu 0xc[r17],r15
ram:000a3f28  cmp r0,r15
ram:000a3f2a  bne 0x000a3f9a
ram:000a3f2c  movhi 0x104,r0,r1
ram:000a3f30  tst1 0x4,0x14eb[r1]
ram:000a3f34  be 0x000a3f74
ram:000a3f36  mov r29,r13
ram:000a3f38  shl 0x4,r13
ram:000a3f3a  mov r13,r14
ram:000a3f3c  mov 0x1002480,r11
ram:000a3f42  mov r14,r12
ram:000a3f44  add r11,r12
ram:000a3f46  ld.bu 0x2[r12],r10
ram:000a3f4a  cmp r0,r10
ram:000a3f4c  bne 0x000a3f74
ram:000a3f4e  mov r29,r16
ram:000a3f50  shl 0x4,r16
ram:000a3f52  mov r16,r17
ram:000a3f54  mov 0x1002480,r14
ram:000a3f5a  mov r17,r15
ram:000a3f5c  add r14,r15
ram:000a3f5e  mov 0x1,r13
ram:000a3f60  st.b r13,0x2[r15]
ram:000a3f64  mov 0x10414eb,r6
ram:000a3f6a  jarl 0x000a24dc,lp
ram:000a3f6e  jarl 0x000a3d9e,lp
ram:000a3f72  br 0x000a3f9a
ram:000a3f74  LAB_ram_000a3f74: mov r29,r11
ram:000a3f76  shl 0x4,r11
ram:000a3f78  mov r11,r12
ram:000a3f7a  mov 0x1002480,r17
ram:000a3f80  mov r12,r10
ram:000a3f82  add r17,r10
ram:000a3f84  ld.bu 0x2[r10],r16
ram:000a3f88  cmp r0,r16
ram:000a3f8a  bne 0x000a3f9a
ram:000a3f8c  mov 0x10414eb,r6
ram:000a3f92  jarl 0x000a24dc,lp
ram:000a3f96  jarl 0x000a3d9e,lp
ram:000a3f9a  LAB_ram_000a3f9a: ld.w 0x8[sp],lp
ram:000a3f9e  ld.w 0x4[sp],r29
ram:000a3fa2  add 0xc,sp
ram:000a3fa4  jmp [lp]
*/
