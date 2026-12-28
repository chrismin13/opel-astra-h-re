// FUN_ram_00043ca0 @ ram:00043ca0  (14 bytes)

void FUN_ram_00043ca0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_ram_010089b8;
  return;
}


/* ---- disassembly ----
ram:00043ca0  movhi 0x101,r0,r17
ram:00043ca4  ld.w -0x7648[r17],r17
ram:00043ca8  st.w r17,0x0[r7]
ram:00043cac  jmp [lp]
*/
