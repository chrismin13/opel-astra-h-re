// FUN_ram_000618ca @ ram:000618ca  (26 bytes)

void FUN_ram_000618ca(int param_1,undefined4 param_2)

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
ram:000618ca  ld.hu 0x64[r6],r16
ram:000618ce  cmp 0xd,r16
ram:000618d0  bnc 0x000618e2
ram:000618d2  mov r16,r12
ram:000618d4  shl 0x2,r16
ram:000618d6  add r6,r16
ram:000618d8  st.w r7,0x30[r16]
ram:000618dc  add 0x1,r12
ram:000618de  st.h r12,0x64[r6]
ram:000618e2  LAB_ram_000618e2: jmp [lp]
*/
