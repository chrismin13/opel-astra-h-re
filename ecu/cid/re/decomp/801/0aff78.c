// OptionsPanel_dtor @ ram:000aff78  (34 bytes)

/* Frees when bit 0 is set */

void OptionsPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000aff78  add -0x4,sp
ram:000aff7a  st.w lp,0x0[sp]
ram:000aff7e  mov r6,r10
ram:000aff80  cmp r0,r10
ram:000aff82  be 0x000aff92
ram:000aff84  andi 0x1,r7,r17
ram:000aff88  cmp r0,r17
ram:000aff8a  be 0x000aff92
ram:000aff8c  mov r10,r6
ram:000aff8e  jarl 0x000b0c1e,lp
ram:000aff92  LAB_ram_000aff92: ld.w 0x0[sp],lp
ram:000aff96  add 0x4,sp
ram:000aff98  jmp [lp]
*/
