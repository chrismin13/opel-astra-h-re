// CMenuInd_ctorA @ ram:0004ddea  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CMenuInd_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x24c), param_1 != 0)) {
    CScaleV_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004ddea  add -0x8,sp
ram:0004ddec  st.w lp,0x4[sp]
ram:0004ddf0  st.w r29,0x0[sp]
ram:0004ddf4  mov r6,r29
ram:0004ddf6  cmp r0,r29
ram:0004ddf8  bne 0x0004de08
ram:0004ddfa  movea 0x24c,r0,r6
ram:0004ddfe  jarl 0x000afbec,lp
ram:0004de02  mov r10,r29
ram:0004de04  cmp r0,r29
ram:0004de06  be 0x0004de0e
ram:0004de08  LAB_ram_0004de08: mov r29,r6
ram:0004de0a  jarl 0x0005b114,lp
ram:0004de0e  LAB_ram_0004de0e: mov r29,r10
ram:0004de10  ld.w 0x0[sp],r29
ram:0004de14  ld.w 0x4[sp],lp
ram:0004de18  add 0x8,sp
ram:0004de1a  jmp [lp]
*/
