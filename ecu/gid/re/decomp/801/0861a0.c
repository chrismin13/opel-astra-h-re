// FUN_ram_000861a0 @ ram:000861a0  (48 bytes)

void FUN_ram_000861a0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c592;
  return;
}


/* ---- disassembly ----
ram:000861a0  add -0x8,sp
ram:000861a2  st.w lp,0x4[sp]
ram:000861a6  st.w r29,0x0[sp]
ram:000861aa  mov r6,r29
ram:000861ac  mov r29,r6
ram:000861ae  jarl 0x0008546a,lp
ram:000861b2  st.b r0,0x18[r29]
ram:000861b6  st.b r0,0x9[r29]
ram:000861ba  mov 0x2c592,r17
ram:000861c0  st.w r17,0x20[r29]
ram:000861c4  ld.w 0x4[sp],lp
ram:000861c8  ld.w 0x0[sp],r29
ram:000861cc  add 0x8,sp
ram:000861ce  jmp [lp]
*/
