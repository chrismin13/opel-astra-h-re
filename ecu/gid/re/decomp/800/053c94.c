// FUN_ram_00053c94 @ ram:00053c94  (26 bytes)

void FUN_ram_00053c94(int param_1,undefined4 param_2)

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
ram:00053c94  ld.hu 0x64[r6],r16
ram:00053c98  cmp 0xd,r16
ram:00053c9a  bnc 0x00053cac
ram:00053c9c  mov r16,r12
ram:00053c9e  shl 0x2,r16
ram:00053ca0  add r6,r16
ram:00053ca2  st.w r7,0x30[r16]
ram:00053ca6  add 0x1,r12
ram:00053ca8  st.h r12,0x64[r6]
ram:00053cac  LAB_ram_00053cac: jmp [lp]
*/
