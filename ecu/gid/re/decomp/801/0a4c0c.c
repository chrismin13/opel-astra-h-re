// FUN_ram_000a4c0c @ ram:000a4c0c  (356 bytes)

void FUN_ram_000a4c0c(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  if ((&DAT_ram_01002490)[param_1 * 0x10] == '\x02') {
    iVar1 = eeprom_read(0x81,&bStack_9,1);
    if (iVar1 != 2) {
      bStack_9 = 2;
    }
    if (((DAT_ram_01041e13 & 0x10) == 0) || ((&DAT_ram_01002486)[param_1 * 0x10] != '\0')) {
      if (((&DAT_ram_01002486)[param_1 * 0x10] == '\0') &&
         ((uint)(ushort)(&DAT_ram_01002484)[param_1 * 8] % (bStack_9 + 1) == 0)) {
        FUN_ram_000a32a6(&DAT_ram_01041e13);
        FUN_ram_000a4b68();
      }
    }
    else {
      (&DAT_ram_01002486)[param_1 * 0x10] = 1;
      FUN_ram_000a32a6(&DAT_ram_01041e13);
      FUN_ram_000a4b68();
    }
  }
  else if ((&DAT_ram_01002490)[param_1 * 0x10] == '\0') {
    if (((DAT_ram_01041e13 & 0x10) == 0) || ((&DAT_ram_01002486)[param_1 * 0x10] != '\0')) {
      if ((&DAT_ram_01002486)[param_1 * 0x10] == '\0') {
        FUN_ram_000a32a6(&DAT_ram_01041e13);
        FUN_ram_000a4b68();
      }
    }
    else {
      (&DAT_ram_01002486)[param_1 * 0x10] = 1;
      FUN_ram_000a32a6(&DAT_ram_01041e13);
      FUN_ram_000a4b68();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a4c0c  add -0xc,sp
ram:000a4c0e  st.w lp,0x8[sp]
ram:000a4c12  st.w r29,0x4[sp]
ram:000a4c16  mov r6,r29
ram:000a4c18  mov r29,r16
ram:000a4c1a  shl 0x4,r16
ram:000a4c1c  mov r16,r17
ram:000a4c1e  mov 0x1002484,r14
ram:000a4c24  mov r17,r15
ram:000a4c26  add r14,r15
ram:000a4c28  ld.bu 0xc[r15],r13
ram:000a4c2c  cmp 0x2,r13
ram:000a4c2e  bne 0x000a4cde
ram:000a4c30  movea 0x81,r0,r6
ram:000a4c34  movea 0x3,sp,r7
ram:000a4c38  mov 0x1,r8
ram:000a4c3a  jarl 0x0006aab0,lp
ram:000a4c3e  cmp 0x2,r10
ram:000a4c40  be 0x000a4c48
ram:000a4c42  mov 0x2,r12
ram:000a4c44  st.b r12,0x3[sp]
ram:000a4c48  LAB_ram_000a4c48: movhi 0x104,r0,r1
ram:000a4c4c  tst1 0x4,0x1e13[r1]
ram:000a4c50  be 0x000a4c90
ram:000a4c52  mov r29,r10
ram:000a4c54  shl 0x4,r10
ram:000a4c56  mov r10,r11
ram:000a4c58  mov 0x1002484,r16
ram:000a4c5e  mov r11,r17
ram:000a4c60  add r16,r17
ram:000a4c62  ld.bu 0x2[r17],r15
ram:000a4c66  cmp r0,r15
ram:000a4c68  bne 0x000a4c90
ram:000a4c6a  mov r29,r13
ram:000a4c6c  shl 0x4,r13
ram:000a4c6e  mov r13,r14
ram:000a4c70  mov 0x1002484,r11
ram:000a4c76  mov r14,r12
ram:000a4c78  add r11,r12
ram:000a4c7a  mov 0x1,r10
ram:000a4c7c  st.b r10,0x2[r12]
ram:000a4c80  mov 0x1041e13,r6
ram:000a4c86  jarl 0x000a32a6,lp
ram:000a4c8a  jarl 0x000a4b68,lp
ram:000a4c8e  br 0x000a4d64
ram:000a4c90  LAB_ram_000a4c90: mov r29,r16
ram:000a4c92  shl 0x4,r16
ram:000a4c94  mov r16,r17
ram:000a4c96  mov 0x1002484,r14
ram:000a4c9c  mov r17,r15
ram:000a4c9e  add r14,r15
ram:000a4ca0  ld.bu 0x2[r15],r13
ram:000a4ca4  cmp r0,r13
ram:000a4ca6  bne 0x000a4d64
ram:000a4ca8  mov r29,r11
ram:000a4caa  shl 0x4,r11
ram:000a4cac  mov r11,r12
ram:000a4cae  mov 0x1002484,r17
ram:000a4cb4  mov r12,r10
ram:000a4cb6  add r17,r10
ram:000a4cb8  ld.bu 0x3[sp],r16
ram:000a4cbc  addi 0x1,r16,r15
ram:000a4cc0  ld.hu 0x0[r10],r12
ram:000a4cc4  mov r12,r13
ram:000a4cc6  div r15,r13,r14
ram:000a4cca  cmp r0,r14
ram:000a4ccc  bne 0x000a4d64
ram:000a4cce  mov 0x1041e13,r6
ram:000a4cd4  jarl 0x000a32a6,lp
ram:000a4cd8  jarl 0x000a4b68,lp
ram:000a4cdc  br 0x000a4d64
ram:000a4cde  LAB_ram_000a4cde: mov r29,r10
ram:000a4ce0  shl 0x4,r10
ram:000a4ce2  mov r10,r11
ram:000a4ce4  mov 0x1002484,r16
ram:000a4cea  mov r11,r17
ram:000a4cec  add r16,r17
ram:000a4cee  ld.bu 0xc[r17],r15
ram:000a4cf2  cmp r0,r15
ram:000a4cf4  bne 0x000a4d64
ram:000a4cf6  movhi 0x104,r0,r1
ram:000a4cfa  tst1 0x4,0x1e13[r1]
ram:000a4cfe  be 0x000a4d3e
ram:000a4d00  mov r29,r13
ram:000a4d02  shl 0x4,r13
ram:000a4d04  mov r13,r14
ram:000a4d06  mov 0x1002484,r11
ram:000a4d0c  mov r14,r12
ram:000a4d0e  add r11,r12
ram:000a4d10  ld.bu 0x2[r12],r10
ram:000a4d14  cmp r0,r10
ram:000a4d16  bne 0x000a4d3e
ram:000a4d18  mov r29,r16
ram:000a4d1a  shl 0x4,r16
ram:000a4d1c  mov r16,r17
ram:000a4d1e  mov 0x1002484,r14
ram:000a4d24  mov r17,r15
ram:000a4d26  add r14,r15
ram:000a4d28  mov 0x1,r13
ram:000a4d2a  st.b r13,0x2[r15]
ram:000a4d2e  mov 0x1041e13,r6
ram:000a4d34  jarl 0x000a32a6,lp
ram:000a4d38  jarl 0x000a4b68,lp
ram:000a4d3c  br 0x000a4d64
ram:000a4d3e  LAB_ram_000a4d3e: mov r29,r11
ram:000a4d40  shl 0x4,r11
ram:000a4d42  mov r11,r12
ram:000a4d44  mov 0x1002484,r17
ram:000a4d4a  mov r12,r10
ram:000a4d4c  add r17,r10
ram:000a4d4e  ld.bu 0x2[r10],r16
ram:000a4d52  cmp r0,r16
ram:000a4d54  bne 0x000a4d64
ram:000a4d56  mov 0x1041e13,r6
ram:000a4d5c  jarl 0x000a32a6,lp
ram:000a4d60  jarl 0x000a4b68,lp
ram:000a4d64  LAB_ram_000a4d64: ld.w 0x8[sp],lp
ram:000a4d68  ld.w 0x4[sp],r29
ram:000a4d6c  add 0xc,sp
ram:000a4d6e  jmp [lp]
*/
