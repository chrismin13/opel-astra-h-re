// FUN_ram_00087bbc @ ram:00087bbc  (84 bytes)

undefined4 FUN_ram_00087bbc(uint param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = 0;
  if ((param_1 != 0) && (param_1 < 0x2f)) {
    uVar1 = 1;
    *param_2 = (&DAT_ram_000d97aa)[param_1 * 2];
    param_2[1] = (&DAT_ram_000d97ab)[param_1 * 2];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00087bbc  zxb r6
ram:00087bbe  mov 0x0,r9
ram:00087bc0  mov r6,r17
ram:00087bc2  cmp 0x1,r17
ram:00087bc4  bc 0x00087c08
ram:00087bc6  mov r6,r16
ram:00087bc8  addi -0x2f,r16,r0
ram:00087bcc  bc 0x00087c08
ram:00087bce  mov 0x1,r9
ram:00087bd0  mov 0xd97ac,r14
ram:00087bd6  addi -0x2,r14,r15
ram:00087bda  mov r6,r12
ram:00087bdc  shl 0x1,r12
ram:00087bde  mov r12,r13
ram:00087be0  mov r13,r11
ram:00087be2  add r15,r11
ram:00087be4  ld.bu 0x0[r11],r10
ram:00087be8  st.b r10,0x0[r7]
ram:00087bec  mov 0xd97ac,r16
ram:00087bf2  addi -0x1,r16,r17
ram:00087bf6  mov r6,r14
ram:00087bf8  shl 0x1,r14
ram:00087bfa  mov r14,r15
ram:00087bfc  mov r15,r13
ram:00087bfe  add r17,r13
ram:00087c00  ld.bu 0x0[r13],r12
ram:00087c04  st.b r12,0x1[r7]
ram:00087c08  LAB_ram_00087c08: mov r9,r11
ram:00087c0a  zxb r11
ram:00087c0c  mov r11,r10
ram:00087c0e  jmp [lp]
*/
