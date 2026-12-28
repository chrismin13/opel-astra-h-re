// FUN_ram_0008f0a6 @ ram:0008f0a6  (52 bytes)

bool FUN_ram_0008f0a6(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 10) < 0x1e;
  if (bVar1) {
    *(undefined4 *)((uint)*(byte *)(param_1 + 10) * 4 + param_1 + 0x14) = param_2;
    *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + '\x01';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008f0a6  ld.bu 0xa[r6],r17
ram:0008f0aa  addi -0x1e,r17,r0
ram:0008f0ae  bc 0x0008f0d4
ram:0008f0b0  ld.bu 0xa[r6],r14
ram:0008f0b4  mov r14,r15
ram:0008f0b6  shl 0x2,r15
ram:0008f0b8  mov r15,r16
ram:0008f0ba  movea 0x14,r6,r12
ram:0008f0be  mov r16,r13
ram:0008f0c0  add r12,r13
ram:0008f0c2  st.w r7,0x0[r13]
ram:0008f0c6  ld.bu 0xa[r6],r11
ram:0008f0ca  add 0x1,r11
ram:0008f0cc  st.b r11,0xa[r6]
ram:0008f0d0  mov 0x1,r11
ram:0008f0d2  br 0x0008f0d6
ram:0008f0d4  LAB_ram_0008f0d4: mov 0x0,r11
ram:0008f0d6  LAB_ram_0008f0d6: mov r11,r10
ram:0008f0d8  jmp [lp]
*/
