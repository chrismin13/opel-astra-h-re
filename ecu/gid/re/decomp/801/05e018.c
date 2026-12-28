// FUN_ram_0005e018 @ ram:0005e018  (26 bytes)

void FUN_ram_0005e018(int param_1,undefined4 param_2)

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
ram:0005e018  ld.hu 0x64[r6],r16
ram:0005e01c  cmp 0xd,r16
ram:0005e01e  bnc 0x0005e030
ram:0005e020  mov r16,r12
ram:0005e022  shl 0x2,r16
ram:0005e024  add r6,r16
ram:0005e026  st.w r7,0x30[r16]
ram:0005e02a  add 0x1,r12
ram:0005e02c  st.h r12,0x64[r6]
ram:0005e030  LAB_ram_0005e030: jmp [lp]
*/
