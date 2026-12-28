// FUN_ram_0005e5f8 @ ram:0005e5f8  (26 bytes)

void FUN_ram_0005e5f8(int param_1,undefined4 param_2)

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
ram:0005e5f8  ld.hu 0x64[r6],r16
ram:0005e5fc  cmp 0xd,r16
ram:0005e5fe  bnc 0x0005e610
ram:0005e600  mov r16,r12
ram:0005e602  shl 0x2,r16
ram:0005e604  add r6,r16
ram:0005e606  st.w r7,0x30[r16]
ram:0005e60a  add 0x1,r12
ram:0005e60c  st.h r12,0x64[r6]
ram:0005e610  LAB_ram_0005e610: jmp [lp]
*/
