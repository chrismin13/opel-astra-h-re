// FUN_ram_0005759c @ ram:0005759c  (26 bytes)

void FUN_ram_0005759c(int param_1,undefined4 param_2)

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
ram:0005759c  ld.hu 0x64[r6],r16
ram:000575a0  cmp 0xd,r16
ram:000575a2  bnc 0x000575b4
ram:000575a4  mov r16,r12
ram:000575a6  shl 0x2,r16
ram:000575a8  add r6,r16
ram:000575aa  st.w r7,0x30[r16]
ram:000575ae  add 0x1,r12
ram:000575b0  st.h r12,0x64[r6]
ram:000575b4  LAB_ram_000575b4: jmp [lp]
*/
