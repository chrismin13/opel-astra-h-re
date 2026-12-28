// FUN_ram_00043cbc @ ram:00043cbc  (14 bytes)

void FUN_ram_00043cbc(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_ram_010089c0;
  return;
}


/* ---- disassembly ----
ram:00043cbc  movhi 0x101,r0,r17
ram:00043cc0  ld.w -0x7640[r17],r17
ram:00043cc4  st.w r17,0x0[r7]
ram:00043cc8  jmp [lp]
*/
