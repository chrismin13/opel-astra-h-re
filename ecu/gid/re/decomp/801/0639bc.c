// FUN_ram_000639bc @ ram:000639bc  (26 bytes)

void FUN_ram_000639bc(int param_1,undefined4 param_2)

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
ram:000639bc  ld.hu 0x64[r6],r16
ram:000639c0  cmp 0xd,r16
ram:000639c2  bnc 0x000639d4
ram:000639c4  mov r16,r12
ram:000639c6  shl 0x2,r16
ram:000639c8  add r6,r16
ram:000639ca  st.w r7,0x30[r16]
ram:000639ce  add 0x1,r12
ram:000639d0  st.h r12,0x64[r6]
ram:000639d4  LAB_ram_000639d4: jmp [lp]
*/
