// FUN_ram_00043cae @ ram:00043cae  (14 bytes)

void FUN_ram_00043cae(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_ram_010089bc;
  return;
}


/* ---- disassembly ----
ram:00043cae  movhi 0x101,r0,r17
ram:00043cb2  ld.w -0x7644[r17],r17
ram:00043cb6  st.w r17,0x0[r7]
ram:00043cba  jmp [lp]
*/
