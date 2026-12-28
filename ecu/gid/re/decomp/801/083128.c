// FUN_ram_00083128 @ ram:00083128  (36 bytes)

void FUN_ram_00083128(int param_1,uint param_2)

{
  *(undefined4 *)((param_2 & 0xff) * 8 + param_1 + 0x544) = 2;
  if ((param_2 & 0xff) == 1) {
    *(undefined4 *)(param_1 + 0x544) = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00083128  zxb r7
ram:0008312a  mov r7,r16
ram:0008312c  shl 0x3,r16
ram:0008312e  mov r16,r17
ram:00083130  movea 0x544,r6,r14
ram:00083134  mov r17,r15
ram:00083136  add r14,r15
ram:00083138  mov 0x2,r13
ram:0008313a  st.w r13,0x0[r15]
ram:0008313e  mov r7,r12
ram:00083140  cmp 0x1,r12
ram:00083142  bne 0x0008314a
ram:00083144  mov 0x2,r11
ram:00083146  st.w r11,0x544[r6]
ram:0008314a  LAB_ram_0008314a: jmp [lp]
*/
