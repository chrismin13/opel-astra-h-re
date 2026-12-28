// FUN_ram_0006608a @ ram:0006608a  (26 bytes)

void FUN_ram_0006608a(int param_1,undefined4 param_2)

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
ram:0006608a  ld.hu 0x64[r6],r16
ram:0006608e  cmp 0xd,r16
ram:00066090  bnc 0x000660a2
ram:00066092  mov r16,r12
ram:00066094  shl 0x2,r16
ram:00066096  add r6,r16
ram:00066098  st.w r7,0x30[r16]
ram:0006609c  add 0x1,r12
ram:0006609e  st.h r12,0x64[r6]
ram:000660a2  LAB_ram_000660a2: jmp [lp]
*/
