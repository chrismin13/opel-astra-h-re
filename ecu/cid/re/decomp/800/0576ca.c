// CNaviPictogramBase_AddChild @ ram:000576ca  (26 bytes)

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
ram:000576ca  ld.hu 0x64[r6],r16
ram:000576ce  cmp 0xd,r16
ram:000576d0  bnc 0x000576e2
ram:000576d2  mov r16,r12
ram:000576d4  shl 0x2,r16
ram:000576d6  add r6,r16
ram:000576d8  st.w r7,0x30[r16]
ram:000576dc  add 0x1,r12
ram:000576de  st.h r12,0x64[r6]
ram:000576e2  LAB_ram_000576e2: jmp [lp]
*/
