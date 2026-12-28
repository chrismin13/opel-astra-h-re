// FUN_ram_00068164 @ ram:00068164  (26 bytes)

void FUN_ram_00068164(int param_1,undefined4 param_2)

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
ram:00068164  ld.hu 0x64[r6],r16
ram:00068168  cmp 0xd,r16
ram:0006816a  bnc 0x0006817c
ram:0006816c  mov r16,r12
ram:0006816e  shl 0x2,r16
ram:00068170  add r6,r16
ram:00068172  st.w r7,0x30[r16]
ram:00068176  add 0x1,r12
ram:00068178  st.h r12,0x64[r6]
ram:0006817c  LAB_ram_0006817c: jmp [lp]
*/
