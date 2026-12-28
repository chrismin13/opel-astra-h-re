// FUN_ram_00060904 @ ram:00060904  (26 bytes)

void FUN_ram_00060904(int param_1,undefined4 param_2)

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
ram:00060904  ld.hu 0x64[r6],r16
ram:00060908  cmp 0xd,r16
ram:0006090a  bnc 0x0006091c
ram:0006090c  mov r16,r12
ram:0006090e  shl 0x2,r16
ram:00060910  add r6,r16
ram:00060912  st.w r7,0x30[r16]
ram:00060916  add 0x1,r12
ram:00060918  st.h r12,0x64[r6]
ram:0006091c  LAB_ram_0006091c: jmp [lp]
*/
