// FUN_ram_0004d0ec @ ram:0004d0ec  (26 bytes)

void FUN_ram_0004d0ec(int param_1,undefined4 param_2)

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
ram:0004d0ec  ld.hu 0x64[r6],r16
ram:0004d0f0  cmp 0xd,r16
ram:0004d0f2  bnc 0x0004d104
ram:0004d0f4  mov r16,r12
ram:0004d0f6  shl 0x2,r16
ram:0004d0f8  add r6,r16
ram:0004d0fa  st.w r7,0x30[r16]
ram:0004d0fe  add 0x1,r12
ram:0004d100  st.h r12,0x64[r6]
ram:0004d104  LAB_ram_0004d104: jmp [lp]
*/
