// FUN_ram_0004d0ca @ ram:0004d0ca  (26 bytes)

void FUN_ram_0004d0ca(int param_1,undefined4 param_2)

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
ram:0004d0ca  ld.hu 0x64[r6],r16
ram:0004d0ce  cmp 0xd,r16
ram:0004d0d0  bnc 0x0004d0e2
ram:0004d0d2  mov r16,r12
ram:0004d0d4  shl 0x2,r16
ram:0004d0d6  add r6,r16
ram:0004d0d8  st.w r7,0x30[r16]
ram:0004d0dc  add 0x1,r12
ram:0004d0de  st.h r12,0x64[r6]
ram:0004d0e2  LAB_ram_0004d0e2: jmp [lp]
*/
