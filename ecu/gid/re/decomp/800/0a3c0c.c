// FUN_ram_000a3c0c @ ram:000a3c0c  (402 bytes)

void FUN_ram_000a3c0c(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  if ((ushort)(&DAT_ram_01002480)[param_1 * 8] < 600) {
    DAT_ram_010414eb = DAT_ram_010414eb & 0xef;
    (&DAT_ram_01002482)[param_1 * 0x10] = 0;
  }
  else {
    DAT_ram_010414eb = DAT_ram_010414eb | 0x10;
  }
  bVar2 = ((&DAT_ram_0100248c)[param_1 * 0x10] & 3) << 2;
  if ((&DAT_ram_0100248c)[param_1 * 0x10] == '\0') {
    bVar2 = DAT_ram_010414eb & 0xf0 | bVar2;
    bVar1 = DAT_ram_010414eb & 0x10;
    DAT_ram_010414eb = bVar2 | (&DAT_ram_01002488)[param_1 * 4] == 0;
    if (bVar1 != 0) {
      DAT_ram_010414eb = bVar2;
    }
  }
  else {
    DAT_ram_010414eb = DAT_ram_010414eb & 0xf0 | bVar2;
  }
  DAT_ram_010414ec = (&DAT_ram_01002484)[param_1 * 0x10];
  if ((&DAT_ram_0100248c)[param_1 * 0x10] == '\0') {
    if ((ushort)(&DAT_ram_01002480)[param_1 * 8] < 0x100) {
      DAT_ram_010414ed = (undefined1)(&DAT_ram_01002480)[param_1 * 8];
    }
    else {
      DAT_ram_010414ed = 0xff;
    }
  }
  else {
    DAT_ram_010414ed = *(undefined1 *)(&DAT_ram_01002488 + param_1 * 4);
  }
  return;
}


/* ---- disassembly ----
ram:000a3c0c  mov r6,r16
ram:000a3c0e  shl 0x4,r16
ram:000a3c10  mov r16,r17
ram:000a3c12  mov 0x1002480,r14
ram:000a3c18  mov r17,r15
ram:000a3c1a  add r14,r15
ram:000a3c1c  ld.hu 0x0[r15],r13
ram:000a3c20  addi -0x258,r13,r0
ram:000a3c24  bnc 0x000a3c30
ram:000a3c26  movhi 0x104,r0,r1
ram:000a3c2a  set1 0x4,0x14eb[r1]
ram:000a3c2e  br 0x000a3c4c
ram:000a3c30  LAB_ram_000a3c30: movhi 0x104,r0,r1
ram:000a3c34  clr1 0x4,0x14eb[r1]
ram:000a3c38  mov r6,r11
ram:000a3c3a  shl 0x4,r11
ram:000a3c3c  mov r11,r12
ram:000a3c3e  mov 0x1002480,r17
ram:000a3c44  mov r12,r10
ram:000a3c46  add r17,r10
ram:000a3c48  st.b r0,0x2[r10]
ram:000a3c4c  LAB_ram_000a3c4c: mov r6,r15
ram:000a3c4e  shl 0x4,r15
ram:000a3c50  mov r15,r16
ram:000a3c52  mov 0x1002480,r13
ram:000a3c58  mov r16,r14
ram:000a3c5a  add r13,r14
ram:000a3c5c  ld.bu 0xc[r14],r12
ram:000a3c60  movhi 0x104,r0,r11
ram:000a3c64  ld.b 0x14eb[r11],r11
ram:000a3c68  movea 0xf3,r0,r18
ram:000a3c6c  and r18,r11
ram:000a3c6e  andi 0x3,r12,r10
ram:000a3c72  shl 0x2,r10
ram:000a3c74  or r10,r11
ram:000a3c76  movhi 0x104,r0,r1
ram:000a3c7a  st.b r11,0x14eb[r1]
ram:000a3c7e  mov r6,r16
ram:000a3c80  shl 0x4,r16
ram:000a3c82  mov r16,r17
ram:000a3c84  mov 0x1002480,r14
ram:000a3c8a  mov r17,r15
ram:000a3c8c  add r14,r15
ram:000a3c8e  ld.bu 0xc[r15],r13
ram:000a3c92  cmp r0,r13
ram:000a3c94  bne 0x000a3cf2
ram:000a3c96  mov r6,r11
ram:000a3c98  shl 0x4,r11
ram:000a3c9a  mov r11,r12
ram:000a3c9c  mov 0x1002480,r17
ram:000a3ca2  mov r12,r10
ram:000a3ca4  add r17,r10
ram:000a3ca6  ld.w 0x8[r10],r16
ram:000a3caa  cmp r0,r16
ram:000a3cac  bne 0x000a3cb2
ram:000a3cae  mov 0x1,r10
ram:000a3cb0  br 0x000a3cb4
ram:000a3cb2  LAB_ram_000a3cb2: mov 0x0,r10
ram:000a3cb4  LAB_ram_000a3cb4: movhi 0x104,r0,r15
ram:000a3cb8  ld.b 0x14eb[r15],r15
ram:000a3cbc  movea 0xfc,r0,r18
ram:000a3cc0  and r18,r15
ram:000a3cc2  andi 0x3,r10,r14
ram:000a3cc6  or r14,r15
ram:000a3cc8  movhi 0x104,r0,r1
ram:000a3ccc  st.b r15,0x14eb[r1]
ram:000a3cd0  movhi 0x104,r0,r1
ram:000a3cd4  tst1 0x4,0x14eb[r1]
ram:000a3cd8  be 0x000a3d08
ram:000a3cda  movhi 0x104,r0,r13
ram:000a3cde  ld.b 0x14eb[r13],r13
ram:000a3ce2  movea 0xfc,r0,r18
ram:000a3ce6  and r18,r13
ram:000a3ce8  movhi 0x104,r0,r1
ram:000a3cec  st.b r13,0x14eb[r1]
ram:000a3cf0  br 0x000a3d08
ram:000a3cf2  LAB_ram_000a3cf2: movhi 0x104,r0,r11
ram:000a3cf6  ld.b 0x14eb[r11],r11
ram:000a3cfa  movea 0xfc,r0,r18
ram:000a3cfe  and r18,r11
ram:000a3d00  movhi 0x104,r0,r1
ram:000a3d04  st.b r11,0x14eb[r1]
ram:000a3d08  LAB_ram_000a3d08: mov r6,r16
ram:000a3d0a  shl 0x4,r16
ram:000a3d0c  mov r16,r17
ram:000a3d0e  mov 0x1002480,r14
ram:000a3d14  mov r17,r15
ram:000a3d16  add r14,r15
ram:000a3d18  ld.bu 0x4[r15],r13
ram:000a3d1c  movhi 0x104,r0,r1
ram:000a3d20  st.b r13,0x14ec[r1]
ram:000a3d24  mov r6,r11
ram:000a3d26  shl 0x4,r11
ram:000a3d28  mov r11,r12
ram:000a3d2a  mov 0x1002480,r17
ram:000a3d30  mov r12,r10
ram:000a3d32  add r17,r10
ram:000a3d34  ld.bu 0xc[r10],r16
ram:000a3d38  cmp r0,r16
ram:000a3d3a  bne 0x000a3d80
ram:000a3d3c  mov r6,r14
ram:000a3d3e  shl 0x4,r14
ram:000a3d40  mov r14,r15
ram:000a3d42  mov 0x1002480,r12
ram:000a3d48  mov r15,r13
ram:000a3d4a  add r12,r13
ram:000a3d4c  ld.hu 0x0[r13],r11
ram:000a3d50  addi -0x100,r11,r0
ram:000a3d54  bnc 0x000a3d5c
ram:000a3d56  movea 0xff,r0,r10
ram:000a3d5a  br 0x000a3d76
ram:000a3d5c  LAB_ram_000a3d5c: mov r6,r17
ram:000a3d5e  shl 0x4,r17
ram:000a3d60  mov r17,r10
ram:000a3d62  mov 0x1002480,r15
ram:000a3d68  mov r10,r16
ram:000a3d6a  add r15,r16
ram:000a3d6c  ld.hu 0x0[r16],r14
ram:000a3d70  mov r14,r13
ram:000a3d72  zxb r13
ram:000a3d74  mov r13,r10
ram:000a3d76  LAB_ram_000a3d76: movhi 0x104,r0,r1
ram:000a3d7a  st.b r10,0x14ed[r1]
ram:000a3d7e  br 0x000a3d9c
ram:000a3d80  LAB_ram_000a3d80: mov r6,r11
ram:000a3d82  shl 0x4,r11
ram:000a3d84  mov r11,r12
ram:000a3d86  mov 0x1002480,r17
ram:000a3d8c  mov r12,r10
ram:000a3d8e  add r17,r10
ram:000a3d90  ld.bu 0x8[r10],r16
ram:000a3d94  movhi 0x104,r0,r1
ram:000a3d98  st.b r16,0x14ed[r1]
ram:000a3d9c  LAB_ram_000a3d9c: jmp [lp]
*/
