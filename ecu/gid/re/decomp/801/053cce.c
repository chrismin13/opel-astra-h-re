// FUN_ram_00053cce @ ram:00053cce  (26 bytes)

void FUN_ram_00053cce(int param_1,undefined4 param_2)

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
ram:00053cce  ld.hu 0x64[r6],r16
ram:00053cd2  cmp 0xd,r16
ram:00053cd4  bnc 0x00053ce6
ram:00053cd6  mov r16,r12
ram:00053cd8  shl 0x2,r16
ram:00053cda  add r6,r16
ram:00053cdc  st.w r7,0x30[r16]
ram:00053ce0  add 0x1,r12
ram:00053ce2  st.h r12,0x64[r6]
ram:00053ce6  LAB_ram_00053ce6: jmp [lp]
*/
