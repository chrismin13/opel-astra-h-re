// FUN_ram_000678dc @ ram:000678dc  (26 bytes)

void FUN_ram_000678dc(int param_1,undefined4 param_2)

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
ram:000678dc  ld.hu 0x64[r6],r16
ram:000678e0  cmp 0xd,r16
ram:000678e2  bnc 0x000678f4
ram:000678e4  mov r16,r12
ram:000678e6  shl 0x2,r16
ram:000678e8  add r6,r16
ram:000678ea  st.w r7,0x30[r16]
ram:000678ee  add 0x1,r12
ram:000678f0  st.h r12,0x64[r6]
ram:000678f4  LAB_ram_000678f4: jmp [lp]
*/
