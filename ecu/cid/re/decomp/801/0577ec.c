// CNaviPictogramBase_AddChild @ ram:000577ec  (26 bytes)

/* at most 13 children */

void CNaviPictogramBase_AddChild(int param_1,undefined4 param_2)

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
ram:000577ec  ld.hu 0x64[r6],r16
ram:000577f0  cmp 0xd,r16
ram:000577f2  bnc 0x00057804
ram:000577f4  mov r16,r12
ram:000577f6  shl 0x2,r16
ram:000577f8  add r6,r16
ram:000577fa  st.w r7,0x30[r16]
ram:000577fe  add 0x1,r12
ram:00057800  st.h r12,0x64[r6]
ram:00057804  LAB_ram_00057804: jmp [lp]
*/
