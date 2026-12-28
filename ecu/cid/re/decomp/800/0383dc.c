// swap_bytes16 @ ram:000383dc  (50 bytes)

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
ram:000383dc  zxh r8
ram:000383de  mov r6,r10
ram:000383e0  mov r7,r11
ram:000383e2  br 0x00038400
ram:000383e4  LAB_ram_000383e4: addi 0x1,r11,r17
ram:000383e8  ld.bu 0x0[r17],r16
ram:000383ec  st.b r16,0x0[r10]
ram:000383f0  addi 0x1,r10,r15
ram:000383f4  ld.bu 0x0[r11],r14
ram:000383f8  st.b r14,0x0[r15]
ram:000383fc  add 0x2,r10
ram:000383fe  add 0x2,r11
ram:00038400  LAB_ram_00038400: mov r8,r12
ram:00038402  add -0x1,r8
ram:00038404  zxh r8
ram:00038406  mov r12,r13
ram:00038408  cmp r0,r13
ram:0003840a  bne 0x000383e4
ram:0003840c  jmp [lp]
*/
