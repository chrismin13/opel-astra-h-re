// FUN_ram_0005fe20 @ ram:0005fe20  (26 bytes)

void FUN_ram_0005fe20(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005fe20  ld.hu 0x34[r6],r16
ram:0005fe24  cmp 0x1,r16
ram:0005fe26  bnc 0x0005fe38
ram:0005fe28  mov r16,r12
ram:0005fe2a  shl 0x2,r16
ram:0005fe2c  add r6,r16
ram:0005fe2e  st.w r7,0x30[r16]
ram:0005fe32  add 0x1,r12
ram:0005fe34  st.h r12,0x34[r6]
ram:0005fe38  LAB_ram_0005fe38: jmp [lp]
*/
