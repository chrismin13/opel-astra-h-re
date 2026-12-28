// FUN_ram_00064e94 @ ram:00064e94  (28 bytes)

void FUN_ram_00064e94(int param_1,undefined4 param_2)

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
ram:00064e94  ld.bu 0x484[r6],r16
ram:00064e98  addi -0x20,r16,r0
ram:00064e9c  bc 0x00064eae
ram:00064e9e  mov r16,r12
ram:00064ea0  shl 0x2,r16
ram:00064ea2  add r6,r16
ram:00064ea4  st.w r7,0x404[r16]
ram:00064ea8  add 0x1,r12
ram:00064eaa  st.b r12,0x484[r6]
ram:00064eae  LAB_ram_00064eae: jmp [lp]
*/
