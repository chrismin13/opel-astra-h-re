// OAT_SetText @ ram:00076aee  (48 bytes)

/* Copies a fixed text into the value */

void OAT_SetText(int param_1,undefined4 param_2)

{
  sprintf(param_1 + 0xc,param_2);
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00076aee  add -0x8,sp
ram:00076af0  st.w lp,0x4[sp]
ram:00076af4  st.w r29,0x0[sp]
ram:00076af8  mov r6,r29
ram:00076afa  mov r7,r10
ram:00076afc  movea 0xc,r29,r6
ram:00076b00  mov r10,r7
ram:00076b02  jarl 0x000b83e2,lp
ram:00076b06  movea 0x14,r29,r6
ram:00076b0a  movea 0xc,r29,r7
ram:00076b0e  jarl 0x00038448,lp
ram:00076b12  ld.w 0x4[sp],lp
ram:00076b16  ld.w 0x0[sp],r29
ram:00076b1a  add 0x8,sp
ram:00076b1c  jmp [lp]
*/
