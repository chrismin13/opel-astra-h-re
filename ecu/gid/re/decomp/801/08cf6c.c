// FUN_ram_0008cf6c @ ram:0008cf6c  (44 bytes)

bool FUN_ram_0008cf6c(int param_1,int param_2,ushort param_3)

{
  if (6 < param_3) {
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 5);
  }
  return 6 < param_3;
}


/* ---- disassembly ----
ram:0008cf6c  zxh r8
ram:0008cf6e  mov r8,r17
ram:0008cf70  cmp 0x7,r17
ram:0008cf72  bc 0x0008cf92
ram:0008cf74  mov r7,r10
ram:0008cf76  ld.bu 0x4[r10],r16
ram:0008cf7a  st.b r16,0xc[r6]
ram:0008cf7e  movea 0xc,r6,r14
ram:0008cf82  addi 0x1,r14,r15
ram:0008cf86  ld.bu 0x5[r10],r13
ram:0008cf8a  st.b r13,0x0[r15]
ram:0008cf8e  mov 0x1,r11
ram:0008cf90  br 0x0008cf94
ram:0008cf92  LAB_ram_0008cf92: mov 0x0,r11
ram:0008cf94  LAB_ram_0008cf94: mov r11,r10
ram:0008cf96  jmp [lp]
*/
