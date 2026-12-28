// FUN_ram_00067916 @ ram:00067916  (26 bytes)

void FUN_ram_00067916(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 100);
  if (uVar1 < 0xd) {
    *(undefined4 *)((uint)uVar1 * 4 + param_1 + 0x30) = param_2;
    *(ushort *)(param_1 + 100) = uVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00067916  ld.hu 0x64[r6],r16
ram:0006791a  cmp 0xd,r16
ram:0006791c  bnc 0x0006792e
ram:0006791e  mov r16,r12
ram:00067920  shl 0x2,r16
ram:00067922  add r6,r16
ram:00067924  st.w r7,0x30[r16]
ram:00067928  add 0x1,r12
ram:0006792a  st.h r12,0x64[r6]
ram:0006792e  LAB_ram_0006792e: jmp [lp]
*/
