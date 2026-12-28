// CBcPopupIcon_dtor @ ram:0007039c  (34 bytes)

/* Destructor */

void CBcPopupIcon_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007039c  add -0x4,sp
ram:0007039e  st.w lp,0x0[sp]
ram:000703a2  mov r6,r10
ram:000703a4  cmp r0,r10
ram:000703a6  be 0x000703b6
ram:000703a8  andi 0x1,r7,r17
ram:000703ac  cmp r0,r17
ram:000703ae  be 0x000703b6
ram:000703b0  mov r10,r6
ram:000703b2  jarl 0x000afd6e,lp
ram:000703b6  LAB_ram_000703b6: ld.w 0x0[sp],lp
ram:000703ba  add 0x4,sp
ram:000703bc  jmp [lp]
*/
