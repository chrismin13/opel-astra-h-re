// FUN_ram_00061890 @ ram:00061890  (26 bytes)

void FUN_ram_00061890(int param_1,undefined4 param_2)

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
ram:00061890  ld.hu 0x64[r6],r16
ram:00061894  cmp 0xd,r16
ram:00061896  bnc 0x000618a8
ram:00061898  mov r16,r12
ram:0006189a  shl 0x2,r16
ram:0006189c  add r6,r16
ram:0006189e  st.w r7,0x30[r16]
ram:000618a2  add 0x1,r12
ram:000618a4  st.h r12,0x64[r6]
ram:000618a8  LAB_ram_000618a8: jmp [lp]
*/
