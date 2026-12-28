// FUN_ram_0008c5a6 @ ram:0008c5a6  (44 bytes)

bool FUN_ram_0008c5a6(int param_1,int param_2,ushort param_3)

{
  if (6 < param_3) {
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 5);
  }
  return 6 < param_3;
}


/* ---- disassembly ----
ram:0008c5a6  zxh r8
ram:0008c5a8  mov r8,r17
ram:0008c5aa  cmp 0x7,r17
ram:0008c5ac  bc 0x0008c5cc
ram:0008c5ae  mov r7,r10
ram:0008c5b0  ld.bu 0x4[r10],r16
ram:0008c5b4  st.b r16,0xc[r6]
ram:0008c5b8  movea 0xc,r6,r14
ram:0008c5bc  addi 0x1,r14,r15
ram:0008c5c0  ld.bu 0x5[r10],r13
ram:0008c5c4  st.b r13,0x0[r15]
ram:0008c5c8  mov 0x1,r11
ram:0008c5ca  br 0x0008c5ce
ram:0008c5cc  LAB_ram_0008c5cc: mov 0x0,r11
ram:0008c5ce  LAB_ram_0008c5ce: mov r11,r10
ram:0008c5d0  jmp [lp]
*/
