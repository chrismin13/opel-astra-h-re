// FUN_ram_00082c86 @ ram:00082c86  (36 bytes)

void FUN_ram_00082c86(int param_1,uint param_2)

{
  *(undefined4 *)((param_2 & 0xff) * 8 + param_1 + 0x544) = 2;
  if ((param_2 & 0xff) == 1) {
    *(undefined4 *)(param_1 + 0x544) = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00082c86  zxb r7
ram:00082c88  mov r7,r16
ram:00082c8a  shl 0x3,r16
ram:00082c8c  mov r16,r17
ram:00082c8e  movea 0x544,r6,r14
ram:00082c92  mov r17,r15
ram:00082c94  add r14,r15
ram:00082c96  mov 0x2,r13
ram:00082c98  st.w r13,0x0[r15]
ram:00082c9c  mov r7,r12
ram:00082c9e  cmp 0x1,r12
ram:00082ca0  bne 0x00082ca8
ram:00082ca2  mov 0x2,r11
ram:00082ca4  st.w r11,0x544[r6]
ram:00082ca8  LAB_ram_00082ca8: jmp [lp]
*/
