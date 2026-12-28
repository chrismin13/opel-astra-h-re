// FUN_ram_0006093e @ ram:0006093e  (26 bytes)

void FUN_ram_0006093e(int param_1,undefined4 param_2)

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
ram:0006093e  ld.hu 0x64[r6],r16
ram:00060942  cmp 0xd,r16
ram:00060944  bnc 0x00060956
ram:00060946  mov r16,r12
ram:00060948  shl 0x2,r16
ram:0006094a  add r6,r16
ram:0006094c  st.w r7,0x30[r16]
ram:00060950  add 0x1,r12
ram:00060952  st.h r12,0x64[r6]
ram:00060956  LAB_ram_00060956: jmp [lp]
*/
