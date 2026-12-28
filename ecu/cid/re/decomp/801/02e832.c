// shell_set_input_hook @ ram:0002e832  (10 bytes)

/* Another function gets the input first; not called */

void shell_set_input_hook(undefined4 param_1)

{
  DAT_ram_010801b8 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002e832  movhi 0x108,r0,r1
ram:0002e836  st.w r6,0x1b8[r1]
ram:0002e83a  jmp [lp]
*/
