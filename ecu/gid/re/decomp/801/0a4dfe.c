// FUN_ram_000a4dfe @ ram:000a4dfe  (134 bytes)

void FUN_ram_000a4dfe(int param_1)

{
  *(undefined4 *)(&DAT_ram_0100248c + param_1 * 0x10) = 0;
  FUN_ram_000a49d6(param_1);
  FUN_ram_000a4c0c(param_1);
  if ((&DAT_ram_01002484)[param_1 * 8] == -1) {
    (&DAT_ram_01002484)[param_1 * 8] = 0xffff;
  }
  else {
    (&DAT_ram_01002484)[param_1 * 8] = (&DAT_ram_01002484)[param_1 * 8] + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a4dfe  add -0x8,sp
ram:000a4e00  st.w lp,0x4[sp]
ram:000a4e04  st.w r29,0x0[sp]
ram:000a4e08  mov r6,r29
ram:000a4e0a  mov r29,r16
ram:000a4e0c  shl 0x4,r16
ram:000a4e0e  mov r16,r17
ram:000a4e10  mov 0x1002484,r14
ram:000a4e16  mov r17,r15
ram:000a4e18  add r14,r15
ram:000a4e1a  st.w r0,0x8[r15]
ram:000a4e1e  mov r29,r6
ram:000a4e20  jarl 0x000a49d6,lp
ram:000a4e24  mov r29,r6
ram:000a4e26  jarl 0x000a4c0c,lp
ram:000a4e2a  mov r29,r12
ram:000a4e2c  shl 0x4,r12
ram:000a4e2e  mov r12,r13
ram:000a4e30  mov 0x1002484,r10
ram:000a4e36  mov r13,r11
ram:000a4e38  add r10,r11
ram:000a4e3a  ld.hu 0x0[r11],r17
ram:000a4e3e  xori 0xffff,r17,r0
ram:000a4e42  be 0x000a4e60
ram:000a4e44  mov r29,r15
ram:000a4e46  shl 0x4,r15
ram:000a4e48  mov r15,r16
ram:000a4e4a  mov 0x1002484,r13
ram:000a4e50  mov r16,r14
ram:000a4e52  add r13,r14
ram:000a4e54  ld.hu 0x0[r14],r12
ram:000a4e58  add 0x1,r12
ram:000a4e5a  st.h r12,0x0[r14]
ram:000a4e5e  br 0x000a4e78
ram:000a4e60  LAB_ram_000a4e60: mov r29,r10
ram:000a4e62  shl 0x4,r10
ram:000a4e64  mov r10,r11
ram:000a4e66  mov 0x1002484,r16
ram:000a4e6c  mov r11,r17
ram:000a4e6e  add r16,r17
ram:000a4e70  ori 0xffff,r0,r15
ram:000a4e74  st.h r15,0x0[r17]
ram:000a4e78  LAB_ram_000a4e78: ld.w 0x4[sp],lp
ram:000a4e7c  ld.w 0x0[sp],r29
ram:000a4e80  add 0x8,sp
ram:000a4e82  jmp [lp]
*/
