// FUN_ram_0005a68c @ ram:0005a68c  (28 bytes)

void FUN_ram_0005a68c(int param_1,undefined4 param_2)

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
ram:0005a68c  ld.hu 0xf8[r6],r16
ram:0005a690  addi -0x32,r16,r0
ram:0005a694  bc 0x0005a6a6
ram:0005a696  mov r16,r12
ram:0005a698  shl 0x2,r16
ram:0005a69a  add r6,r16
ram:0005a69c  st.w r7,0x30[r16]
ram:0005a6a0  add 0x1,r12
ram:0005a6a2  st.h r12,0xf8[r6]
ram:0005a6a6  LAB_ram_0005a6a6: jmp [lp]
*/
