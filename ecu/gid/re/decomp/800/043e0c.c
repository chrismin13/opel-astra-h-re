// FUN_ram_00043e0c @ ram:00043e0c  (14 bytes)

void FUN_ram_00043e0c(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_ram_010089bc;
  return;
}


/* ---- disassembly ----
ram:00043e0c  movhi 0x101,r0,r17
ram:00043e10  ld.w -0x7644[r17],r17
ram:00043e14  st.w r17,0x0[r7]
ram:00043e18  jmp [lp]
*/
