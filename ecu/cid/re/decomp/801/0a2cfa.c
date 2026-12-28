// Swc_BuildEvent @ ram:000a2cfa  (402 bytes)

/* Steering wheel button as a 0x201-like event; count of 100 ms; stuck after 600 */

void Swc_BuildEvent(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  if ((ushort)(&DAT_ram_01082864)[param_1 * 8] < 600) {
    swc_event = swc_event & 0xef;
    (&DAT_ram_01082866)[param_1 * 0x10] = 0;
  }
  else {
    swc_event = swc_event | 0x10;
  }
  bVar2 = ((&DAT_ram_01082870)[param_1 * 0x10] & 3) << 2;
  if ((&DAT_ram_01082870)[param_1 * 0x10] == '\0') {
    bVar2 = swc_event & 0xf0 | bVar2;
    bVar1 = swc_event & 0x10;
    swc_event = bVar2 | *(int *)(&DAT_ram_0108286c + param_1 * 0x10) == 0;
    if (bVar1 != 0) {
      swc_event = bVar2;
    }
  }
  else {
    swc_event = swc_event & 0xf0 | bVar2;
  }
  DAT_ram_010c240c = (&DAT_ram_01082868)[param_1 * 0x10];
  if ((&DAT_ram_01082870)[param_1 * 0x10] == '\0') {
    if ((ushort)(&DAT_ram_01082864)[param_1 * 8] < 0x100) {
      DAT_ram_010c240d = (undefined1)(&DAT_ram_01082864)[param_1 * 8];
    }
    else {
      DAT_ram_010c240d = 0xff;
    }
  }
  else {
    DAT_ram_010c240d = (&DAT_ram_0108286c)[param_1 * 0x10];
  }
  return;
}


/* ---- disassembly ----
ram:000a2cfa  mov r6,r16
ram:000a2cfc  shl 0x4,r16
ram:000a2cfe  mov r16,r17
ram:000a2d00  mov 0x1082864,r14
ram:000a2d06  mov r17,r15
ram:000a2d08  add r14,r15
ram:000a2d0a  ld.hu 0x0[r15],r13
ram:000a2d0e  addi -0x258,r13,r0
ram:000a2d12  bnc 0x000a2d1e
ram:000a2d14  movhi 0x10c,r0,r1
ram:000a2d18  set1 0x4,0x240b[r1]
ram:000a2d1c  br 0x000a2d3a
ram:000a2d1e  LAB_ram_000a2d1e: movhi 0x10c,r0,r1
ram:000a2d22  clr1 0x4,0x240b[r1]
ram:000a2d26  mov r6,r11
ram:000a2d28  shl 0x4,r11
ram:000a2d2a  mov r11,r12
ram:000a2d2c  mov 0x1082864,r17
ram:000a2d32  mov r12,r10
ram:000a2d34  add r17,r10
ram:000a2d36  st.b r0,0x2[r10]
ram:000a2d3a  LAB_ram_000a2d3a: mov r6,r15
ram:000a2d3c  shl 0x4,r15
ram:000a2d3e  mov r15,r16
ram:000a2d40  mov 0x1082864,r13
ram:000a2d46  mov r16,r14
ram:000a2d48  add r13,r14
ram:000a2d4a  ld.bu 0xc[r14],r12
ram:000a2d4e  movhi 0x10c,r0,r11
ram:000a2d52  ld.b 0x240b[r11],r11
ram:000a2d56  movea 0xf3,r0,r18
ram:000a2d5a  and r18,r11
ram:000a2d5c  andi 0x3,r12,r10
ram:000a2d60  shl 0x2,r10
ram:000a2d62  or r10,r11
ram:000a2d64  movhi 0x10c,r0,r1
ram:000a2d68  st.b r11,0x240b[r1]
ram:000a2d6c  mov r6,r16
ram:000a2d6e  shl 0x4,r16
ram:000a2d70  mov r16,r17
ram:000a2d72  mov 0x1082864,r14
ram:000a2d78  mov r17,r15
ram:000a2d7a  add r14,r15
ram:000a2d7c  ld.bu 0xc[r15],r13
ram:000a2d80  cmp r0,r13
ram:000a2d82  bne 0x000a2de0
ram:000a2d84  mov r6,r11
ram:000a2d86  shl 0x4,r11
ram:000a2d88  mov r11,r12
ram:000a2d8a  mov 0x1082864,r17
ram:000a2d90  mov r12,r10
ram:000a2d92  add r17,r10
ram:000a2d94  ld.w 0x8[r10],r16
ram:000a2d98  cmp r0,r16
ram:000a2d9a  bne 0x000a2da0
ram:000a2d9c  mov 0x1,r10
ram:000a2d9e  br 0x000a2da2
ram:000a2da0  LAB_ram_000a2da0: mov 0x0,r10
ram:000a2da2  LAB_ram_000a2da2: movhi 0x10c,r0,r15
ram:000a2da6  ld.b 0x240b[r15],r15
ram:000a2daa  movea 0xfc,r0,r18
ram:000a2dae  and r18,r15
ram:000a2db0  andi 0x3,r10,r14
ram:000a2db4  or r14,r15
ram:000a2db6  movhi 0x10c,r0,r1
ram:000a2dba  st.b r15,0x240b[r1]
ram:000a2dbe  movhi 0x10c,r0,r1
ram:000a2dc2  tst1 0x4,0x240b[r1]
ram:000a2dc6  be 0x000a2df6
ram:000a2dc8  movhi 0x10c,r0,r13
ram:000a2dcc  ld.b 0x240b[r13],r13
ram:000a2dd0  movea 0xfc,r0,r18
ram:000a2dd4  and r18,r13
ram:000a2dd6  movhi 0x10c,r0,r1
ram:000a2dda  st.b r13,0x240b[r1]
ram:000a2dde  br 0x000a2df6
ram:000a2de0  LAB_ram_000a2de0: movhi 0x10c,r0,r11
ram:000a2de4  ld.b 0x240b[r11],r11
ram:000a2de8  movea 0xfc,r0,r18
ram:000a2dec  and r18,r11
ram:000a2dee  movhi 0x10c,r0,r1
ram:000a2df2  st.b r11,0x240b[r1]
ram:000a2df6  LAB_ram_000a2df6: mov r6,r16
ram:000a2df8  shl 0x4,r16
ram:000a2dfa  mov r16,r17
ram:000a2dfc  mov 0x1082864,r14
ram:000a2e02  mov r17,r15
ram:000a2e04  add r14,r15
ram:000a2e06  ld.bu 0x4[r15],r13
ram:000a2e0a  movhi 0x10c,r0,r1
ram:000a2e0e  st.b r13,0x240c[r1]
ram:000a2e12  mov r6,r11
ram:000a2e14  shl 0x4,r11
ram:000a2e16  mov r11,r12
ram:000a2e18  mov 0x1082864,r17
ram:000a2e1e  mov r12,r10
ram:000a2e20  add r17,r10
ram:000a2e22  ld.bu 0xc[r10],r16
ram:000a2e26  cmp r0,r16
ram:000a2e28  bne 0x000a2e6e
ram:000a2e2a  mov r6,r14
ram:000a2e2c  shl 0x4,r14
ram:000a2e2e  mov r14,r15
ram:000a2e30  mov 0x1082864,r12
ram:000a2e36  mov r15,r13
ram:000a2e38  add r12,r13
ram:000a2e3a  ld.hu 0x0[r13],r11
ram:000a2e3e  addi -0x100,r11,r0
ram:000a2e42  bnc 0x000a2e4a
ram:000a2e44  movea 0xff,r0,r10
ram:000a2e48  br 0x000a2e64
ram:000a2e4a  LAB_ram_000a2e4a: mov r6,r17
ram:000a2e4c  shl 0x4,r17
ram:000a2e4e  mov r17,r10
ram:000a2e50  mov 0x1082864,r15
ram:000a2e56  mov r10,r16
ram:000a2e58  add r15,r16
ram:000a2e5a  ld.hu 0x0[r16],r14
ram:000a2e5e  mov r14,r13
ram:000a2e60  zxb r13
ram:000a2e62  mov r13,r10
ram:000a2e64  LAB_ram_000a2e64: movhi 0x10c,r0,r1
ram:000a2e68  st.b r10,0x240d[r1]
ram:000a2e6c  br 0x000a2e8a
ram:000a2e6e  LAB_ram_000a2e6e: mov r6,r11
ram:000a2e70  shl 0x4,r11
ram:000a2e72  mov r11,r12
ram:000a2e74  mov 0x1082864,r17
ram:000a2e7a  mov r12,r10
ram:000a2e7c  add r17,r10
ram:000a2e7e  ld.bu 0x8[r10],r16
ram:000a2e82  movhi 0x10c,r0,r1
ram:000a2e86  st.b r16,0x240d[r1]
ram:000a2e8a  LAB_ram_000a2e8a: jmp [lp]
*/
