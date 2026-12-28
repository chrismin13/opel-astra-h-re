// Swc_BuildEvent @ ram:000a1e48  (402 bytes)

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
    swc_event = bVar2 | (&DAT_ram_0108286c)[param_1 * 4] == 0;
    if (bVar1 != 0) {
      swc_event = bVar2;
    }
  }
  else {
    swc_event = swc_event & 0xf0 | bVar2;
  }
  DAT_ram_010c1ae4 = (&DAT_ram_01082868)[param_1 * 0x10];
  if ((&DAT_ram_01082870)[param_1 * 0x10] == '\0') {
    if ((ushort)(&DAT_ram_01082864)[param_1 * 8] < 0x100) {
      DAT_ram_010c1ae5 = (undefined1)(&DAT_ram_01082864)[param_1 * 8];
    }
    else {
      DAT_ram_010c1ae5 = 0xff;
    }
  }
  else {
    DAT_ram_010c1ae5 = *(undefined1 *)(&DAT_ram_0108286c + param_1 * 4);
  }
  return;
}


/* ---- disassembly ----
ram:000a1e48  mov r6,r16
ram:000a1e4a  shl 0x4,r16
ram:000a1e4c  mov r16,r17
ram:000a1e4e  mov 0x1082864,r14
ram:000a1e54  mov r17,r15
ram:000a1e56  add r14,r15
ram:000a1e58  ld.hu 0x0[r15],r13
ram:000a1e5c  addi -0x258,r13,r0
ram:000a1e60  bnc 0x000a1e6c
ram:000a1e62  movhi 0x10c,r0,r1
ram:000a1e66  set1 0x4,0x1ae3[r1]
ram:000a1e6a  br 0x000a1e88
ram:000a1e6c  LAB_ram_000a1e6c: movhi 0x10c,r0,r1
ram:000a1e70  clr1 0x4,0x1ae3[r1]
ram:000a1e74  mov r6,r11
ram:000a1e76  shl 0x4,r11
ram:000a1e78  mov r11,r12
ram:000a1e7a  mov 0x1082864,r17
ram:000a1e80  mov r12,r10
ram:000a1e82  add r17,r10
ram:000a1e84  st.b r0,0x2[r10]
ram:000a1e88  LAB_ram_000a1e88: mov r6,r15
ram:000a1e8a  shl 0x4,r15
ram:000a1e8c  mov r15,r16
ram:000a1e8e  mov 0x1082864,r13
ram:000a1e94  mov r16,r14
ram:000a1e96  add r13,r14
ram:000a1e98  ld.bu 0xc[r14],r12
ram:000a1e9c  movhi 0x10c,r0,r11
ram:000a1ea0  ld.b 0x1ae3[r11],r11
ram:000a1ea4  movea 0xf3,r0,r18
ram:000a1ea8  and r18,r11
ram:000a1eaa  andi 0x3,r12,r10
ram:000a1eae  shl 0x2,r10
ram:000a1eb0  or r10,r11
ram:000a1eb2  movhi 0x10c,r0,r1
ram:000a1eb6  st.b r11,0x1ae3[r1]
ram:000a1eba  mov r6,r16
ram:000a1ebc  shl 0x4,r16
ram:000a1ebe  mov r16,r17
ram:000a1ec0  mov 0x1082864,r14
ram:000a1ec6  mov r17,r15
ram:000a1ec8  add r14,r15
ram:000a1eca  ld.bu 0xc[r15],r13
ram:000a1ece  cmp r0,r13
ram:000a1ed0  bne 0x000a1f2e
ram:000a1ed2  mov r6,r11
ram:000a1ed4  shl 0x4,r11
ram:000a1ed6  mov r11,r12
ram:000a1ed8  mov 0x1082864,r17
ram:000a1ede  mov r12,r10
ram:000a1ee0  add r17,r10
ram:000a1ee2  ld.w 0x8[r10],r16
ram:000a1ee6  cmp r0,r16
ram:000a1ee8  bne 0x000a1eee
ram:000a1eea  mov 0x1,r10
ram:000a1eec  br 0x000a1ef0
ram:000a1eee  LAB_ram_000a1eee: mov 0x0,r10
ram:000a1ef0  LAB_ram_000a1ef0: movhi 0x10c,r0,r15
ram:000a1ef4  ld.b 0x1ae3[r15],r15
ram:000a1ef8  movea 0xfc,r0,r18
ram:000a1efc  and r18,r15
ram:000a1efe  andi 0x3,r10,r14
ram:000a1f02  or r14,r15
ram:000a1f04  movhi 0x10c,r0,r1
ram:000a1f08  st.b r15,0x1ae3[r1]
ram:000a1f0c  movhi 0x10c,r0,r1
ram:000a1f10  tst1 0x4,0x1ae3[r1]
ram:000a1f14  be 0x000a1f44
ram:000a1f16  movhi 0x10c,r0,r13
ram:000a1f1a  ld.b 0x1ae3[r13],r13
ram:000a1f1e  movea 0xfc,r0,r18
ram:000a1f22  and r18,r13
ram:000a1f24  movhi 0x10c,r0,r1
ram:000a1f28  st.b r13,0x1ae3[r1]
ram:000a1f2c  br 0x000a1f44
ram:000a1f2e  LAB_ram_000a1f2e: movhi 0x10c,r0,r11
ram:000a1f32  ld.b 0x1ae3[r11],r11
ram:000a1f36  movea 0xfc,r0,r18
ram:000a1f3a  and r18,r11
ram:000a1f3c  movhi 0x10c,r0,r1
ram:000a1f40  st.b r11,0x1ae3[r1]
ram:000a1f44  LAB_ram_000a1f44: mov r6,r16
ram:000a1f46  shl 0x4,r16
ram:000a1f48  mov r16,r17
ram:000a1f4a  mov 0x1082864,r14
ram:000a1f50  mov r17,r15
ram:000a1f52  add r14,r15
ram:000a1f54  ld.bu 0x4[r15],r13
ram:000a1f58  movhi 0x10c,r0,r1
ram:000a1f5c  st.b r13,0x1ae4[r1]
ram:000a1f60  mov r6,r11
ram:000a1f62  shl 0x4,r11
ram:000a1f64  mov r11,r12
ram:000a1f66  mov 0x1082864,r17
ram:000a1f6c  mov r12,r10
ram:000a1f6e  add r17,r10
ram:000a1f70  ld.bu 0xc[r10],r16
ram:000a1f74  cmp r0,r16
ram:000a1f76  bne 0x000a1fbc
ram:000a1f78  mov r6,r14
ram:000a1f7a  shl 0x4,r14
ram:000a1f7c  mov r14,r15
ram:000a1f7e  mov 0x1082864,r12
ram:000a1f84  mov r15,r13
ram:000a1f86  add r12,r13
ram:000a1f88  ld.hu 0x0[r13],r11
ram:000a1f8c  addi -0x100,r11,r0
ram:000a1f90  bnc 0x000a1f98
ram:000a1f92  movea 0xff,r0,r10
ram:000a1f96  br 0x000a1fb2
ram:000a1f98  LAB_ram_000a1f98: mov r6,r17
ram:000a1f9a  shl 0x4,r17
ram:000a1f9c  mov r17,r10
ram:000a1f9e  mov 0x1082864,r15
ram:000a1fa4  mov r10,r16
ram:000a1fa6  add r15,r16
ram:000a1fa8  ld.hu 0x0[r16],r14
ram:000a1fac  mov r14,r13
ram:000a1fae  zxb r13
ram:000a1fb0  mov r13,r10
ram:000a1fb2  LAB_ram_000a1fb2: movhi 0x10c,r0,r1
ram:000a1fb6  st.b r10,0x1ae5[r1]
ram:000a1fba  br 0x000a1fd8
ram:000a1fbc  LAB_ram_000a1fbc: mov r6,r11
ram:000a1fbe  shl 0x4,r11
ram:000a1fc0  mov r11,r12
ram:000a1fc2  mov 0x1082864,r17
ram:000a1fc8  mov r12,r10
ram:000a1fca  add r17,r10
ram:000a1fcc  ld.bu 0x8[r10],r16
ram:000a1fd0  movhi 0x10c,r0,r1
ram:000a1fd4  st.b r16,0x1ae5[r1]
ram:000a1fd8  LAB_ram_000a1fd8: jmp [lp]
*/
