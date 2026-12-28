// Txt_LineHeight @ ram:0004988a  (12 bytes)

/* height of line n */

undefined1 Txt_LineHeight(undefined4 param_1,uint param_2)

{
  return (&DAT_ram_01089707)[param_2 & 0xffff];
}


/* ---- disassembly ----
ram:0004988a  zxh r7
ram:0004988c  movhi 0x109,r7,r7
ram:00049890  ld.bu -0x68f9[r7],r10
ram:00049894  jmp [lp]
*/
