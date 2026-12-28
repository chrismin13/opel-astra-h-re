// FUN_ram_00043df0 @ ram:00043df0  (14 bytes)

void FUN_ram_00043df0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_ram_010089b4;
  return;
}


/* ---- disassembly ----
ram:00043df0  movhi 0x101,r0,r17
ram:00043df4  ld.w -0x764c[r17],r17
ram:00043df8  st.w r17,0x0[r7]
ram:00043dfc  jmp [lp]
*/
