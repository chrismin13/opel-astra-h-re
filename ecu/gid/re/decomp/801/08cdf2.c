// FUN_ram_0008cdf2 @ ram:0008cdf2  (46 bytes)

void FUN_ram_0008cdf2(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x13) != param_2) {
    *(char *)(param_1 + 0x13) = param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008cdf2  zxb r7
ram:0008cdf4  movea 0xc,r6,r16
ram:0008cdf8  addi 0x7,r16,r17
ram:0008cdfc  ld.bu 0x0[r17],r15
ram:0008ce00  mov r7,r14
ram:0008ce02  cmp r14,r15
ram:0008ce04  be 0x0008ce1e
ram:0008ce06  movea 0xc,r6,r12
ram:0008ce0a  addi 0x7,r12,r13
ram:0008ce0e  st.b r7,0x0[r13]
ram:0008ce12  mov 0x4,r11
ram:0008ce14  st.b r11,0x5[r6]
ram:0008ce18  mov 0x1,r10
ram:0008ce1a  st.b r10,0x8[r6]
ram:0008ce1e  LAB_ram_0008ce1e: jmp [lp]
*/
