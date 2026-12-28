// FUN_ram_00055436 @ ram:00055436  (26 bytes)

void FUN_ram_00055436(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00055436  ld.hu 0x34[r6],r16
ram:0005543a  cmp 0x1,r16
ram:0005543c  bnc 0x0005544e
ram:0005543e  mov r16,r12
ram:00055440  shl 0x2,r16
ram:00055442  add r6,r16
ram:00055444  st.w r7,0x30[r16]
ram:00055448  add 0x1,r12
ram:0005544a  st.h r12,0x34[r6]
ram:0005544e  LAB_ram_0005544e: jmp [lp]
*/
