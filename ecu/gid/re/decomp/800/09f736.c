// FUN_ram_0009f736 @ ram:0009f736  (54 bytes)

undefined1 FUN_ram_0009f736(short param_1)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_ram_010413e8)[param_1 * 0xc];
  (&DAT_ram_010413e8)[param_1 * 0xc] = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:0009f736  mov r6,r17
ram:0009f738  sxh r17
ram:0009f73a  mulhi 0xc,r17,r16
ram:0009f73e  mov 0x10413e8,r14
ram:0009f744  mov r16,r15
ram:0009f746  add r14,r15
ram:0009f748  ld.bu 0x0[r15],r14
ram:0009f74c  mov r6,r13
ram:0009f74e  sxh r13
ram:0009f750  mulhi 0xc,r13,r12
ram:0009f754  mov 0x10413e8,r10
ram:0009f75a  mov r12,r11
ram:0009f75c  add r10,r11
ram:0009f75e  st.b r0,0x0[r11]
ram:0009f762  mov r14,r17
ram:0009f764  mov r17,r11
ram:0009f766  zxb r11
ram:0009f768  mov r11,r10
ram:0009f76a  jmp [lp]
*/
