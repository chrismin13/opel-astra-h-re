// FUN_ram_00063982 @ ram:00063982  (26 bytes)

void FUN_ram_00063982(int param_1,undefined4 param_2)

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
ram:00063982  ld.hu 0x64[r6],r16
ram:00063986  cmp 0xd,r16
ram:00063988  bnc 0x0006399a
ram:0006398a  mov r16,r12
ram:0006398c  shl 0x2,r16
ram:0006398e  add r6,r16
ram:00063990  st.w r7,0x30[r16]
ram:00063994  add 0x1,r12
ram:00063996  st.h r12,0x64[r6]
ram:0006399a  LAB_ram_0006399a: jmp [lp]
*/
