// TempUpdateBoard_dtor @ ram:0004683e  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateBoard_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004683e  add -0x4,sp
ram:00046840  st.w lp,0x0[sp]
ram:00046844  mov r6,r10
ram:00046846  cmp r0,r10
ram:00046848  be 0x00046858
ram:0004684a  andi 0x1,r7,r17
ram:0004684e  cmp r0,r17
ram:00046850  be 0x00046858
ram:00046852  mov r10,r6
ram:00046854  jarl 0x000b0c1e,lp
ram:00046858  LAB_ram_00046858: ld.w 0x0[sp],lp
ram:0004685c  add 0x4,sp
ram:0004685e  jmp [lp]
*/
