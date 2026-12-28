// CTestPageBc_LineDtor @ ram:0007cdea  (34 bytes)

/* Destructor */

void CTestPageBc_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007cdea  add -0x4,sp
ram:0007cdec  st.w lp,0x0[sp]
ram:0007cdf0  mov r6,r10
ram:0007cdf2  cmp r0,r10
ram:0007cdf4  be 0x0007ce04
ram:0007cdf6  andi 0x1,r7,r17
ram:0007cdfa  cmp r0,r17
ram:0007cdfc  be 0x0007ce04
ram:0007cdfe  mov r10,r6
ram:0007ce00  jarl 0x000b0c1e,lp
ram:0007ce04  LAB_ram_0007ce04: ld.w 0x0[sp],lp
ram:0007ce08  add 0x4,sp
ram:0007ce0a  jmp [lp]
*/
