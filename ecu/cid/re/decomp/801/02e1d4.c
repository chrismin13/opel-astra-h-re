// log_begin_module @ ram:0002e1d4  (20 bytes)

/* Selects module entry and level for the next log_printf */

void log_begin_module(undefined4 param_1,undefined1 param_2)

{
  DAT_ram_01083d8c = param_1;
  DAT_ram_01083d92 = param_2;
  return;
}


/* ---- disassembly ----
ram:0002e1d4  zxb r7
ram:0002e1d6  movhi 0x108,r0,r1
ram:0002e1da  st.w r6,0x3d8c[r1]
ram:0002e1de  movhi 0x108,r0,r1
ram:0002e1e2  st.b r7,0x3d92[r1]
ram:0002e1e6  jmp [lp]
*/
