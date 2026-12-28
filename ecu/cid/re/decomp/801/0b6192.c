// uc_none_GetCharCode @ ram:000b6192  (10 bytes)

/* One byte per character */

undefined1 uc_none_GetCharCode(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:000b6192  ld.b 0x0[r6],r10
ram:000b6196  andi 0xff,r10,r10
ram:000b619a  jmp [lp]
*/
