// FUN_ram_00057562 @ ram:00057562  (26 bytes)

void FUN_ram_00057562(int param_1,undefined4 param_2)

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
ram:00057562  ld.hu 0x64[r6],r16
ram:00057566  cmp 0xd,r16
ram:00057568  bnc 0x0005757a
ram:0005756a  mov r16,r12
ram:0005756c  shl 0x2,r16
ram:0005756e  add r6,r16
ram:00057570  st.w r7,0x30[r16]
ram:00057574  add 0x1,r12
ram:00057576  st.h r12,0x64[r6]
ram:0005757a  LAB_ram_0005757a: jmp [lp]
*/
