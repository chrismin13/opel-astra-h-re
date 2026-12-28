// OptionsPanel_dtor @ ram:000af0c8  (34 bytes)

/* Frees when bit 0 is set */

void OptionsPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000af0c8  add -0x4,sp
ram:000af0ca  st.w lp,0x0[sp]
ram:000af0ce  mov r6,r10
ram:000af0d0  cmp r0,r10
ram:000af0d2  be 0x000af0e2
ram:000af0d4  andi 0x1,r7,r17
ram:000af0d8  cmp r0,r17
ram:000af0da  be 0x000af0e2
ram:000af0dc  mov r10,r6
ram:000af0de  jarl 0x000afd6e,lp
ram:000af0e2  LAB_ram_000af0e2: ld.w 0x0[sp],lp
ram:000af0e6  add 0x4,sp
ram:000af0e8  jmp [lp]
*/
