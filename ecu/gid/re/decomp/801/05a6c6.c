// FUN_ram_0005a6c6 @ ram:0005a6c6  (28 bytes)

void FUN_ram_0005a6c6(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0xf8);
  if (uVar1 < 0x32) {
    *(undefined4 *)((uint)uVar1 * 4 + param_1 + 0x30) = param_2;
    *(ushort *)(param_1 + 0xf8) = uVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005a6c6  ld.hu 0xf8[r6],r16
ram:0005a6ca  addi -0x32,r16,r0
ram:0005a6ce  bc 0x0005a6e0
ram:0005a6d0  mov r16,r12
ram:0005a6d2  shl 0x2,r16
ram:0005a6d4  add r6,r16
ram:0005a6d6  st.w r7,0x30[r16]
ram:0005a6da  add 0x1,r12
ram:0005a6dc  st.h r12,0xf8[r6]
ram:0005a6e0  LAB_ram_0005a6e0: jmp [lp]
*/
