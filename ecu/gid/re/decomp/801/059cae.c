// FUN_ram_00059cae @ ram:00059cae  (26 bytes)

void FUN_ram_00059cae(int param_1,undefined4 param_2)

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
ram:00059cae  ld.hu 0x64[r6],r16
ram:00059cb2  cmp 0xd,r16
ram:00059cb4  bnc 0x00059cc6
ram:00059cb6  mov r16,r12
ram:00059cb8  shl 0x2,r16
ram:00059cba  add r6,r16
ram:00059cbc  st.w r7,0x30[r16]
ram:00059cc0  add 0x1,r12
ram:00059cc2  st.h r12,0x64[r6]
ram:00059cc6  LAB_ram_00059cc6: jmp [lp]
*/
