// FUN_ram_00064ece @ ram:00064ece  (28 bytes)

void FUN_ram_00064ece(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x484);
  if (bVar1 < 0x20) {
    *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x404) = param_2;
    *(byte *)(param_1 + 0x484) = bVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00064ece  ld.bu 0x484[r6],r16
ram:00064ed2  addi -0x20,r16,r0
ram:00064ed6  bc 0x00064ee8
ram:00064ed8  mov r16,r12
ram:00064eda  shl 0x2,r16
ram:00064edc  add r6,r16
ram:00064ede  st.w r7,0x404[r16]
ram:00064ee2  add 0x1,r12
ram:00064ee4  st.b r12,0x484[r6]
ram:00064ee8  LAB_ram_00064ee8: jmp [lp]
*/
