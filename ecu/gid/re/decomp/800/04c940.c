// FUN_ram_0004c940 @ ram:0004c940  (26 bytes)

void FUN_ram_0004c940(int param_1,undefined4 param_2)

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
ram:0004c940  ld.hu 0x64[r6],r16
ram:0004c944  cmp 0xd,r16
ram:0004c946  bnc 0x0004c958
ram:0004c948  mov r16,r12
ram:0004c94a  shl 0x2,r16
ram:0004c94c  add r6,r16
ram:0004c94e  st.w r7,0x30[r16]
ram:0004c952  add 0x1,r12
ram:0004c954  st.h r12,0x64[r6]
ram:0004c958  LAB_ram_0004c958: jmp [lp]
*/
