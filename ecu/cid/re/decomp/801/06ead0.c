// CBcValueItem_dtor @ ram:0006ead0  (34 bytes)

/* Destructor */

void CBcValueItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006ead0  add -0x4,sp
ram:0006ead2  st.w lp,0x0[sp]
ram:0006ead6  mov r6,r10
ram:0006ead8  cmp r0,r10
ram:0006eada  be 0x0006eaea
ram:0006eadc  andi 0x1,r7,r17
ram:0006eae0  cmp r0,r17
ram:0006eae2  be 0x0006eaea
ram:0006eae4  mov r10,r6
ram:0006eae6  jarl 0x000b0c1e,lp
ram:0006eaea  LAB_ram_0006eaea: ld.w 0x0[sp],lp
ram:0006eaee  add 0x4,sp
ram:0006eaf0  jmp [lp]
*/
