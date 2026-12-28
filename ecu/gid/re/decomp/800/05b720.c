// FUN_ram_0005b720 @ ram:0005b720  (28 bytes)

void FUN_ram_0005b720(int param_1,undefined4 param_2)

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
ram:0005b720  ld.hu 0xf8[r6],r16
ram:0005b724  addi -0x32,r16,r0
ram:0005b728  bc 0x0005b73a
ram:0005b72a  mov r16,r12
ram:0005b72c  shl 0x2,r16
ram:0005b72e  add r6,r16
ram:0005b730  st.w r7,0x30[r16]
ram:0005b734  add 0x1,r12
ram:0005b736  st.h r12,0xf8[r6]
ram:0005b73a  LAB_ram_0005b73a: jmp [lp]
*/
