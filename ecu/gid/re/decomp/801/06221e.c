// FUN_ram_0006221e @ ram:0006221e  (26 bytes)

void FUN_ram_0006221e(int param_1,undefined4 param_2)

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
ram:0006221e  ld.hu 0x64[r6],r16
ram:00062222  cmp 0xd,r16
ram:00062224  bnc 0x00062236
ram:00062226  mov r16,r12
ram:00062228  shl 0x2,r16
ram:0006222a  add r6,r16
ram:0006222c  st.w r7,0x30[r16]
ram:00062230  add 0x1,r12
ram:00062232  st.h r12,0x64[r6]
ram:00062236  LAB_ram_00062236: jmp [lp]
*/
