// FUN_ram_0006812a @ ram:0006812a  (26 bytes)

void FUN_ram_0006812a(int param_1,undefined4 param_2)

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
ram:0006812a  ld.hu 0x64[r6],r16
ram:0006812e  cmp 0xd,r16
ram:00068130  bnc 0x00068142
ram:00068132  mov r16,r12
ram:00068134  shl 0x2,r16
ram:00068136  add r6,r16
ram:00068138  st.w r7,0x30[r16]
ram:0006813c  add 0x1,r12
ram:0006813e  st.h r12,0x64[r6]
ram:00068142  LAB_ram_00068142: jmp [lp]
*/
