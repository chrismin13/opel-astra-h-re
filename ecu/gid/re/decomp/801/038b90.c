// FUN_ram_00038b90 @ ram:00038b90  (50 bytes)

void FUN_ram_00038b90(undefined1 *param_1,undefined1 *param_2,short param_3)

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
ram:00038b90  zxh r8
ram:00038b92  mov r6,r10
ram:00038b94  mov r7,r11
ram:00038b96  br 0x00038bb4
ram:00038b98  LAB_ram_00038b98: addi 0x1,r11,r17
ram:00038b9c  ld.bu 0x0[r17],r16
ram:00038ba0  st.b r16,0x0[r10]
ram:00038ba4  addi 0x1,r10,r15
ram:00038ba8  ld.bu 0x0[r11],r14
ram:00038bac  st.b r14,0x0[r15]
ram:00038bb0  add 0x2,r10
ram:00038bb2  add 0x2,r11
ram:00038bb4  LAB_ram_00038bb4: mov r8,r12
ram:00038bb6  add -0x1,r8
ram:00038bb8  zxh r8
ram:00038bba  mov r12,r13
ram:00038bbc  cmp r0,r13
ram:00038bbe  bne 0x00038b98
ram:00038bc0  jmp [lp]
*/
