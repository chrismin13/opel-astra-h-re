// FUN_ram_0005be40 @ ram:0005be40  (26 bytes)

void FUN_ram_0005be40(int param_1,undefined4 param_2)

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
ram:0005be40  ld.hu 0x64[r6],r16
ram:0005be44  cmp 0xd,r16
ram:0005be46  bnc 0x0005be58
ram:0005be48  mov r16,r12
ram:0005be4a  shl 0x2,r16
ram:0005be4c  add r6,r16
ram:0005be4e  st.w r7,0x30[r16]
ram:0005be52  add 0x1,r12
ram:0005be54  st.h r12,0x64[r6]
ram:0005be58  LAB_ram_0005be58: jmp [lp]
*/
