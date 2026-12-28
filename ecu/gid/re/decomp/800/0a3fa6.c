// FUN_ram_000a3fa6 @ ram:000a3fa6  (142 bytes)

void FUN_ram_000a3fa6(int param_1,undefined1 param_2)

{
  *(undefined1 *)(&DAT_ram_01002488 + param_1 * 4) = param_2;
  if ('\x0f' < *(char *)(&DAT_ram_01002488 + param_1 * 4)) {
    *(byte *)(&DAT_ram_01002488 + param_1 * 4) = *(byte *)(&DAT_ram_01002488 + param_1 * 4) | 0xe0;
  }
  FUN_ram_000a3c0c(param_1);
  FUN_ram_000a3e42(param_1);
  (&DAT_ram_01002480)[param_1 * 8] = (&DAT_ram_01002480)[param_1 * 8] + 1;
  return;
}


/* ---- disassembly ----
ram:000a3fa6  add -0x8,sp
ram:000a3fa8  st.w lp,0x4[sp]
ram:000a3fac  st.w r29,0x0[sp]
ram:000a3fb0  mov r6,r29
ram:000a3fb2  zxb r7
ram:000a3fb4  mov r29,r16
ram:000a3fb6  shl 0x4,r16
ram:000a3fb8  mov r16,r17
ram:000a3fba  mov 0x1002480,r14
ram:000a3fc0  mov r17,r15
ram:000a3fc2  add r14,r15
ram:000a3fc4  mov r7,r13
ram:000a3fc6  sxb r13
ram:000a3fc8  st.b r13,0x8[r15]
ram:000a3fcc  mov r29,r11
ram:000a3fce  shl 0x4,r11
ram:000a3fd0  mov r11,r12
ram:000a3fd2  mov 0x1002480,r17
ram:000a3fd8  mov r12,r10
ram:000a3fda  add r17,r10
ram:000a3fdc  ld.b 0x8[r10],r16
ram:000a3fe0  cmp 0xf,r16
ram:000a3fe2  ble 0x000a4002
ram:000a3fe4  mov r29,r14
ram:000a3fe6  shl 0x4,r14
ram:000a3fe8  mov r14,r15
ram:000a3fea  mov 0x1002480,r12
ram:000a3ff0  mov r15,r13
ram:000a3ff2  add r12,r13
ram:000a3ff4  ld.b 0x8[r13],r11
ram:000a3ff8  movea -0x20,r0,r10
ram:000a3ffc  or r10,r11
ram:000a3ffe  st.b r11,0x8[r13]
ram:000a4002  LAB_ram_000a4002: mov r29,r6
ram:000a4004  jarl 0x000a3c0c,lp
ram:000a4008  mov r29,r6
ram:000a400a  jarl 0x000a3e42,lp
ram:000a400e  mov r29,r16
ram:000a4010  shl 0x4,r16
ram:000a4012  mov r16,r17
ram:000a4014  mov 0x1002480,r14
ram:000a401a  mov r17,r15
ram:000a401c  add r14,r15
ram:000a401e  ld.hu 0x0[r15],r13
ram:000a4022  add 0x1,r13
ram:000a4024  st.h r13,0x0[r15]
ram:000a4028  ld.w 0x4[sp],lp
ram:000a402c  ld.w 0x0[sp],r29
ram:000a4030  add 0x8,sp
ram:000a4032  jmp [lp]
*/
