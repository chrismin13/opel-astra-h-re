// FUN_ram_0005fde6 @ ram:0005fde6  (26 bytes)

void FUN_ram_0005fde6(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005fde6  ld.hu 0x34[r6],r16
ram:0005fdea  cmp 0x1,r16
ram:0005fdec  bnc 0x0005fdfe
ram:0005fdee  mov r16,r12
ram:0005fdf0  shl 0x2,r16
ram:0005fdf2  add r6,r16
ram:0005fdf4  st.w r7,0x30[r16]
ram:0005fdf8  add 0x1,r12
ram:0005fdfa  st.h r12,0x34[r6]
ram:0005fdfe  LAB_ram_0005fdfe: jmp [lp]
*/
