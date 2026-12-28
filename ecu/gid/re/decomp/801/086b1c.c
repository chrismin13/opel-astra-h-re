// FUN_ram_00086b1c @ ram:00086b1c  (150 bytes)

undefined4 FUN_ram_00086b1c(byte *param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 != 0) && (param_2 < 0x2f)) {
    *(undefined4 *)(param_1 + 0xc) =
         *(undefined4 *)(&DAT_ram_000d91c4 + (uint)(byte)(param_2 - 1) * 4);
    param_1[9] = (&DAT_ram_000d9194)[(byte)(param_2 - 1)];
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(&DAT_ram_000d8fcc + (uint)*param_1 * 8);
    param_1[8] = *(byte *)(&PTR_FUN_ram_00086f18_ram_000d8fd0 + (uint)*param_1 * 2);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00086b1c  zxb r7
ram:00086b1e  mov 0x0,r10
ram:00086b20  mov r7,r17
ram:00086b22  cmp 0x1,r17
ram:00086b24  bc 0x00086ba8
ram:00086b26  mov r7,r16
ram:00086b28  addi -0x2f,r16,r0
ram:00086b2c  bc 0x00086ba8
ram:00086b2e  mov r7,r15
ram:00086b30  addi -0x1,r15,r14
ram:00086b34  mov r14,r13
ram:00086b36  zxb r13
ram:00086b38  mov r13,r11
ram:00086b3a  shl 0x2,r11
ram:00086b3c  mov r11,r12
ram:00086b3e  mov 0xd91c4,r17
ram:00086b44  mov r12,r10
ram:00086b46  add r17,r10
ram:00086b48  ld.w 0x0[r10],r16
ram:00086b4c  st.w r16,0xc[r6]
ram:00086b50  mov 0xd9194,r14
ram:00086b56  mov r13,r15
ram:00086b58  add r14,r15
ram:00086b5a  ld.bu 0x0[r15],r13
ram:00086b5e  st.b r13,0x9[r6]
ram:00086b62  st.b r7,0x0[r6]
ram:00086b66  mov 0xd8fd4,r11
ram:00086b6c  addi -0x8,r11,r12
ram:00086b70  ld.bu 0x0[r6],r16
ram:00086b74  mov r16,r17
ram:00086b76  shl 0x3,r17
ram:00086b78  mov r17,r10
ram:00086b7a  mov r10,r15
ram:00086b7c  add r12,r15
ram:00086b7e  ld.w 0x0[r15],r14
ram:00086b82  st.w r14,0x4[r6]
ram:00086b86  mov 0xd8fd4,r12
ram:00086b8c  addi -0x8,r12,r13
ram:00086b90  ld.bu 0x0[r6],r17
ram:00086b94  mov r17,r10
ram:00086b96  shl 0x3,r10
ram:00086b98  mov r10,r11
ram:00086b9a  mov r11,r16
ram:00086b9c  add r13,r16
ram:00086b9e  ld.bu 0x4[r16],r15
ram:00086ba2  st.b r15,0x8[r6]
ram:00086ba6  mov 0x1,r10
ram:00086ba8  LAB_ram_00086ba8: mov r10,r14
ram:00086baa  mov r14,r11
ram:00086bac  zxb r11
ram:00086bae  mov r11,r10
ram:00086bb0  jmp [lp]
*/
