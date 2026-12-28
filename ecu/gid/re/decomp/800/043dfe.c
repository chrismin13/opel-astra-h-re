// FUN_ram_00043dfe @ ram:00043dfe  (14 bytes)

void FUN_ram_00043dfe(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_ram_010089b8;
  return;
}


/* ---- disassembly ----
ram:00043dfe  movhi 0x101,r0,r17
ram:00043e02  ld.w -0x7648[r17],r17
ram:00043e06  st.w r17,0x0[r7]
ram:00043e0a  jmp [lp]
*/
