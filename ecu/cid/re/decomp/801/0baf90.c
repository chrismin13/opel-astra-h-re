// float_cmp @ ram:000baf90  (24 bytes)

/* -1, 0, 1 */

void float_cmp(void)

{
  undefined4 uVar1;
  
  uVar1 = float_cmp_core();
  cmp_set_flags(uVar1);
  return;
}


/* ---- disassembly ----
ram:000baf90  add -0x4,sp
ram:000baf92  st.w lp,0x0[sp]
ram:000baf96  jarl 0x000baf62,lp
ram:000baf9a  mov r10,r6
ram:000baf9c  jarl 0x000bbc2c,lp
ram:000bafa0  ld.w 0x0[sp],lp
ram:000bafa4  add 0x4,sp
ram:000bafa6  jmp [lp]
*/
