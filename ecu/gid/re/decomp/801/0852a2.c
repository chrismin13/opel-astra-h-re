// FUN_ram_000852a2 @ ram:000852a2  (48 bytes)

void FUN_ram_000852a2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000852a2  add -0x4,sp
ram:000852a4  st.w lp,0x0[sp]
ram:000852a8  mov r6,r10
ram:000852aa  cmp r0,r10
ram:000852ac  be 0x000852ca
ram:000852ae  mov 0xd8348,r17
ram:000852b4  st.w r17,0x1c[r10]
ram:000852b8  st.w r0,0x20[r10]
ram:000852bc  andi 0x1,r7,r16
ram:000852c0  cmp r0,r16
ram:000852c2  be 0x000852ca
ram:000852c4  mov r10,r6
ram:000852c6  jarl 0x000b62e8,lp
ram:000852ca  LAB_ram_000852ca: ld.w 0x0[sp],lp
ram:000852ce  add 0x4,sp
ram:000852d0  jmp [lp]
*/
