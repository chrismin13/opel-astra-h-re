// FUN_ram_0004f33c @ ram:0004f33c  (28 bytes)

void FUN_ram_0004f33c(int param_1,undefined4 param_2)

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
ram:0004f33c  ld.hu 0xf8[r6],r16
ram:0004f340  addi -0x32,r16,r0
ram:0004f344  bc 0x0004f356
ram:0004f346  mov r16,r12
ram:0004f348  shl 0x2,r16
ram:0004f34a  add r6,r16
ram:0004f34c  st.w r7,0x30[r16]
ram:0004f350  add 0x1,r12
ram:0004f352  st.h r12,0xf8[r6]
ram:0004f356  LAB_ram_0004f356: jmp [lp]
*/
