// FUN_ram_000759e6 @ ram:000759e6  (28 bytes)

void FUN_ram_000759e6(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  FUN_ram_00075a26(param_1);
  return;
}


/* ---- disassembly ----
ram:000759e6  add -0x4,sp
ram:000759e8  st.w lp,0x0[sp]
ram:000759ec  mov r6,r10
ram:000759ee  mov 0x1,r17
ram:000759f0  st.w r17,0x18[r10]
ram:000759f4  mov r10,r6
ram:000759f6  jarl 0x00075a26,lp
ram:000759fa  ld.w 0x0[sp],lp
ram:000759fe  add 0x4,sp
ram:00075a00  jmp [lp]
*/
