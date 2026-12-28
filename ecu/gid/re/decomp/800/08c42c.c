// FUN_ram_0008c42c @ ram:0008c42c  (46 bytes)

void FUN_ram_0008c42c(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x13) != param_2) {
    *(char *)(param_1 + 0x13) = param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c42c  zxb r7
ram:0008c42e  movea 0xc,r6,r16
ram:0008c432  addi 0x7,r16,r17
ram:0008c436  ld.bu 0x0[r17],r15
ram:0008c43a  mov r7,r14
ram:0008c43c  cmp r14,r15
ram:0008c43e  be 0x0008c458
ram:0008c440  movea 0xc,r6,r12
ram:0008c444  addi 0x7,r12,r13
ram:0008c448  st.b r7,0x0[r13]
ram:0008c44c  mov 0x4,r11
ram:0008c44e  st.b r11,0x5[r6]
ram:0008c452  mov 0x1,r10
ram:0008c454  st.b r10,0x8[r6]
ram:0008c458  LAB_ram_0008c458: jmp [lp]
*/
