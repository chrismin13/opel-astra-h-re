// FUN_ram_000aa094 @ ram:000aa094  (70 bytes)

undefined4 FUN_ram_000aa094(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071dd0,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000aa094  add -0x8,sp
ram:000aa096  st.w lp,0x4[sp]
ram:000aa09a  st.w r29,0x0[sp]
ram:000aa09e  mov r6,r29
ram:000aa0a0  mov 0x0,r10
ram:000aa0a2  mov 0x4,r6
ram:000aa0a4  jarl 0x00023f14,lp
ram:000aa0a8  mov r10,r11
ram:000aa0aa  cmp r0,r11
ram:000aa0ac  bne 0x000aa0b2
ram:000aa0ae  mov 0x0,r11
ram:000aa0b0  br 0x000aa0cc
ram:000aa0b2  LAB_ram_000aa0b2: movea 0x48,r0,r10
ram:000aa0b6  mov r10,r17
ram:000aa0b8  mov r17,r7
ram:000aa0ba  ld.w 0x8[r29],r9
ram:000aa0be  mov 0x1071dd0,r6
ram:000aa0c4  mov 0x8,r8
ram:000aa0c6  jarl 0x0002232a,lp
ram:000aa0ca  mov 0x0,r11
ram:000aa0cc  LAB_ram_000aa0cc: mov r11,r10
ram:000aa0ce  ld.w 0x4[sp],lp
ram:000aa0d2  ld.w 0x0[sp],r29
ram:000aa0d6  add 0x8,sp
ram:000aa0d8  jmp [lp]
*/
