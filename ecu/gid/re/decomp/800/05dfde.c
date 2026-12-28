// FUN_ram_0005dfde @ ram:0005dfde  (26 bytes)

void FUN_ram_0005dfde(int param_1,undefined4 param_2)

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
ram:0005dfde  ld.hu 0x64[r6],r16
ram:0005dfe2  cmp 0xd,r16
ram:0005dfe4  bnc 0x0005dff6
ram:0005dfe6  mov r16,r12
ram:0005dfe8  shl 0x2,r16
ram:0005dfea  add r6,r16
ram:0005dfec  st.w r7,0x30[r16]
ram:0005dff0  add 0x1,r12
ram:0005dff2  st.h r12,0x64[r6]
ram:0005dff6  LAB_ram_0005dff6: jmp [lp]
*/
