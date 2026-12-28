// FUN_ram_000a4d70 @ ram:000a4d70  (142 bytes)

void FUN_ram_000a4d70(int param_1,undefined1 param_2)

{
  (&DAT_ram_0100248c)[param_1 * 0x10] = param_2;
  if ('\x0f' < (char)(&DAT_ram_0100248c)[param_1 * 0x10]) {
    (&DAT_ram_0100248c)[param_1 * 0x10] = (&DAT_ram_0100248c)[param_1 * 0x10] | 0xe0;
  }
  FUN_ram_000a49d6(param_1);
  FUN_ram_000a4c0c(param_1);
  (&DAT_ram_01002484)[param_1 * 8] = (&DAT_ram_01002484)[param_1 * 8] + 1;
  return;
}


/* ---- disassembly ----
ram:000a4d70  add -0x8,sp
ram:000a4d72  st.w lp,0x4[sp]
ram:000a4d76  st.w r29,0x0[sp]
ram:000a4d7a  mov r6,r29
ram:000a4d7c  zxb r7
ram:000a4d7e  mov r29,r16
ram:000a4d80  shl 0x4,r16
ram:000a4d82  mov r16,r17
ram:000a4d84  mov 0x1002484,r14
ram:000a4d8a  mov r17,r15
ram:000a4d8c  add r14,r15
ram:000a4d8e  mov r7,r13
ram:000a4d90  sxb r13
ram:000a4d92  st.b r13,0x8[r15]
ram:000a4d96  mov r29,r11
ram:000a4d98  shl 0x4,r11
ram:000a4d9a  mov r11,r12
ram:000a4d9c  mov 0x1002484,r17
ram:000a4da2  mov r12,r10
ram:000a4da4  add r17,r10
ram:000a4da6  ld.b 0x8[r10],r16
ram:000a4daa  cmp 0xf,r16
ram:000a4dac  ble 0x000a4dcc
ram:000a4dae  mov r29,r14
ram:000a4db0  shl 0x4,r14
ram:000a4db2  mov r14,r15
ram:000a4db4  mov 0x1002484,r12
ram:000a4dba  mov r15,r13
ram:000a4dbc  add r12,r13
ram:000a4dbe  ld.b 0x8[r13],r11
ram:000a4dc2  movea -0x20,r0,r10
ram:000a4dc6  or r10,r11
ram:000a4dc8  st.b r11,0x8[r13]
ram:000a4dcc  LAB_ram_000a4dcc: mov r29,r6
ram:000a4dce  jarl 0x000a49d6,lp
ram:000a4dd2  mov r29,r6
ram:000a4dd4  jarl 0x000a4c0c,lp
ram:000a4dd8  mov r29,r16
ram:000a4dda  shl 0x4,r16
ram:000a4ddc  mov r16,r17
ram:000a4dde  mov 0x1002484,r14
ram:000a4de4  mov r17,r15
ram:000a4de6  add r14,r15
ram:000a4de8  ld.hu 0x0[r15],r13
ram:000a4dec  add 0x1,r13
ram:000a4dee  st.h r13,0x0[r15]
ram:000a4df2  ld.w 0x4[sp],lp
ram:000a4df6  ld.w 0x0[sp],r29
ram:000a4dfa  add 0x8,sp
ram:000a4dfc  jmp [lp]
*/
