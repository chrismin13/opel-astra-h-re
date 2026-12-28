// FUN_ram_000621e4 @ ram:000621e4  (26 bytes)

void FUN_ram_000621e4(int param_1,undefined4 param_2)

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
ram:000621e4  ld.hu 0x64[r6],r16
ram:000621e8  cmp 0xd,r16
ram:000621ea  bnc 0x000621fc
ram:000621ec  mov r16,r12
ram:000621ee  shl 0x2,r16
ram:000621f0  add r6,r16
ram:000621f2  st.w r7,0x30[r16]
ram:000621f6  add 0x1,r12
ram:000621f8  st.h r12,0x64[r6]
ram:000621fc  LAB_ram_000621fc: jmp [lp]
*/
