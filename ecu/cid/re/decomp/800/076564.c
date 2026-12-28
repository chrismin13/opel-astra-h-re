// OAT_SetText @ ram:00076564  (48 bytes)

/* Copies a fixed text into the value */

void OAT_SetText(int param_1,undefined4 param_2)

{
  sprintf(param_1 + 0xc,param_2);
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00076564  add -0x8,sp
ram:00076566  st.w lp,0x4[sp]
ram:0007656a  st.w r29,0x0[sp]
ram:0007656e  mov r6,r29
ram:00076570  mov r7,r10
ram:00076572  movea 0xc,r29,r6
ram:00076576  mov r10,r7
ram:00076578  jarl 0x000b7532,lp
ram:0007657c  movea 0x14,r29,r6
ram:00076580  movea 0xc,r29,r7
ram:00076584  jarl 0x00038436,lp
ram:00076588  ld.w 0x4[sp],lp
ram:0007658c  ld.w 0x0[sp],r29
ram:00076590  add 0x8,sp
ram:00076592  jmp [lp]
*/
