// CListWindow_ctorA @ ram:0004dde0  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListWindow_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x80), param_1 != 0)) {
    CListWindowCtrl_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dde0  add -0x8,sp
ram:0004dde2  st.w lp,0x4[sp]
ram:0004dde6  st.w r29,0x0[sp]
ram:0004ddea  mov r6,r29
ram:0004ddec  cmp r0,r29
ram:0004ddee  bne 0x0004ddfe
ram:0004ddf0  movea 0x80,r0,r6
ram:0004ddf4  jarl 0x000b0a9c,lp
ram:0004ddf8  mov r10,r29
ram:0004ddfa  cmp r0,r29
ram:0004ddfc  be 0x0004de04
ram:0004ddfe  LAB_ram_0004ddfe: mov r29,r6
ram:0004de00  jarl 0x00059606,lp
ram:0004de04  LAB_ram_0004de04: mov r29,r10
ram:0004de06  ld.w 0x0[sp],r29
ram:0004de0a  ld.w 0x4[sp],lp
ram:0004de0e  add 0x8,sp
ram:0004de10  jmp [lp]
*/
