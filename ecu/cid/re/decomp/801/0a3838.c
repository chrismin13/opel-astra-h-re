// LanguageText_dtor @ ram:000a3838  (34 bytes)

/* Frees when bit 0 is set */

void LanguageText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a3838  add -0x4,sp
ram:000a383a  st.w lp,0x0[sp]
ram:000a383e  mov r6,r10
ram:000a3840  cmp r0,r10
ram:000a3842  be 0x000a3852
ram:000a3844  andi 0x1,r7,r17
ram:000a3848  cmp r0,r17
ram:000a384a  be 0x000a3852
ram:000a384c  mov r10,r6
ram:000a384e  jarl 0x000b0c1e,lp
ram:000a3852  LAB_ram_000a3852: ld.w 0x0[sp],lp
ram:000a3856  add 0x4,sp
ram:000a3858  jmp [lp]
*/
