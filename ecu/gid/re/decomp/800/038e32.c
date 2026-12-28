// FUN_ram_00038e32 @ ram:00038e32  (50 bytes)

void FUN_ram_00038e32(undefined1 *param_1,undefined1 *param_2,short param_3)

{
  while (param_3 != 0) {
    *param_1 = param_2[1];
    param_1[1] = *param_2;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    param_3 = param_3 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:00038e32  zxh r8
ram:00038e34  mov r6,r10
ram:00038e36  mov r7,r11
ram:00038e38  br 0x00038e56
ram:00038e3a  LAB_ram_00038e3a: addi 0x1,r11,r17
ram:00038e3e  ld.bu 0x0[r17],r16
ram:00038e42  st.b r16,0x0[r10]
ram:00038e46  addi 0x1,r10,r15
ram:00038e4a  ld.bu 0x0[r11],r14
ram:00038e4e  st.b r14,0x0[r15]
ram:00038e52  add 0x2,r10
ram:00038e54  add 0x2,r11
ram:00038e56  LAB_ram_00038e56: mov r8,r12
ram:00038e58  add -0x1,r8
ram:00038e5a  zxh r8
ram:00038e5c  mov r12,r13
ram:00038e5e  cmp r0,r13
ram:00038e60  bne 0x00038e3a
ram:00038e62  jmp [lp]
*/
