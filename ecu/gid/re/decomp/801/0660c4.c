// FUN_ram_000660c4 @ ram:000660c4  (26 bytes)

void FUN_ram_000660c4(int param_1,undefined4 param_2)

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
ram:000660c4  ld.hu 0x64[r6],r16
ram:000660c8  cmp 0xd,r16
ram:000660ca  bnc 0x000660dc
ram:000660cc  mov r16,r12
ram:000660ce  shl 0x2,r16
ram:000660d0  add r6,r16
ram:000660d2  st.w r7,0x30[r16]
ram:000660d6  add 0x1,r12
ram:000660d8  st.h r12,0x64[r6]
ram:000660dc  LAB_ram_000660dc: jmp [lp]
*/
