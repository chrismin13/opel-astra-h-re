// TempCalcBaseLcd_dtor @ ram:00047066  (34 bytes)

/* Frees when bit 0 is set */

void TempCalcBaseLcd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00047066  add -0x4,sp
ram:00047068  st.w lp,0x0[sp]
ram:0004706c  mov r6,r10
ram:0004706e  cmp r0,r10
ram:00047070  be 0x00047080
ram:00047072  andi 0x1,r7,r17
ram:00047076  cmp r0,r17
ram:00047078  be 0x00047080
ram:0004707a  mov r10,r6
ram:0004707c  jarl 0x000b0c1e,lp
ram:00047080  LAB_ram_00047080: ld.w 0x0[sp],lp
ram:00047084  add 0x4,sp
ram:00047086  jmp [lp]
*/
