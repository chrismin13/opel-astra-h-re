// swap_bytes16 @ ram:000383ee  (50 bytes)

/* (to, from, words) */

void swap_bytes16(undefined1 *param_1,undefined1 *param_2,short param_3)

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
ram:000383ee  zxh r8
ram:000383f0  mov r6,r10
ram:000383f2  mov r7,r11
ram:000383f4  br 0x00038412
ram:000383f6  LAB_ram_000383f6: addi 0x1,r11,r17
ram:000383fa  ld.bu 0x0[r17],r16
ram:000383fe  st.b r16,0x0[r10]
ram:00038402  addi 0x1,r10,r15
ram:00038406  ld.bu 0x0[r11],r14
ram:0003840a  st.b r14,0x0[r15]
ram:0003840e  add 0x2,r10
ram:00038410  add 0x2,r11
ram:00038412  LAB_ram_00038412: mov r8,r12
ram:00038414  add -0x1,r8
ram:00038416  zxh r8
ram:00038418  mov r12,r13
ram:0003841a  cmp r0,r13
ram:0003841c  bne 0x000383f6
ram:0003841e  jmp [lp]
*/
