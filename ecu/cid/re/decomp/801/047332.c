// TempUpdateLcd_dtor @ ram:00047332  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateLcd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00047332  add -0x4,sp
ram:00047334  st.w lp,0x0[sp]
ram:00047338  mov r6,r10
ram:0004733a  cmp r0,r10
ram:0004733c  be 0x0004734c
ram:0004733e  andi 0x1,r7,r17
ram:00047342  cmp r0,r17
ram:00047344  be 0x0004734c
ram:00047346  mov r10,r6
ram:00047348  jarl 0x000b0c1e,lp
ram:0004734c  LAB_ram_0004734c: ld.w 0x0[sp],lp
ram:00047350  add 0x4,sp
ram:00047352  jmp [lp]
*/
