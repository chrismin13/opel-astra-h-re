// FUN_ram_000a2192 @ ram:000a2192  (70 bytes)

void FUN_ram_000a2192(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 != 0) && (iVar1 = FUN_ram_000a269a(0x48), iVar1 - 2U < 3)) {
    uStack_5 = 2;
    FUN_ram_0003a3a2(0xdf,&uStack_5,1);
    FUN_ram_000a2662(0x48,0);
    FUN_ram_000a227e(0x48);
  }
  return;
}


/* ---- disassembly ----
ram:000a2192  add -0x8,sp
ram:000a2194  st.w lp,0x4[sp]
ram:000a2198  cmp r0,r6
ram:000a219a  be 0x000a21d0
ram:000a219c  movea 0x48,r0,r6
ram:000a21a0  jarl 0x000a269a,lp
ram:000a21a4  add -0x2,r10
ram:000a21a6  cmp 0x2,r10
ram:000a21a8  bh 0x000a21d0
ram:000a21aa  mov 0x2,r17
ram:000a21ac  st.b r17,0x3[sp]
ram:000a21b0  movea 0xdf,r0,r6
ram:000a21b4  movea 0x3,sp,r7
ram:000a21b8  mov 0x1,r8
ram:000a21ba  jarl 0x0003a3a2,lp
ram:000a21be  movea 0x48,r0,r6
ram:000a21c2  mov 0x0,r7
ram:000a21c4  jarl 0x000a2662,lp
ram:000a21c8  movea 0x48,r0,r6
ram:000a21cc  jarl 0x000a227e,lp
ram:000a21d0  LAB_ram_000a21d0: ld.w 0x4[sp],lp
ram:000a21d4  add 0x8,sp
ram:000a21d6  jmp [lp]
*/
