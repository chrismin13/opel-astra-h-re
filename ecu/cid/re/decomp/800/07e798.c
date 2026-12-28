// CRange_dtor @ ram:0007e798  (84 bytes)

/* Destructor */

void CRange_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    cxx_vec_delete_default(param_1 + 0x4cc,3,0x18,CRange_CounterDtor,0,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007e798  addi -0x14,sp,sp
ram:0007e79c  st.w lp,0x10[sp]
ram:0007e7a0  st.w r28,0xc[sp]
ram:0007e7a4  st.w r29,0x8[sp]
ram:0007e7a8  mov r6,r29
ram:0007e7aa  mov r7,r28
ram:0007e7ac  cmp r0,r29
ram:0007e7ae  be 0x0007e7da
ram:0007e7b0  movea 0x4cc,r29,r6
ram:0007e7b4  mov 0x7e776,r9
ram:0007e7ba  st.w r0,0x0[sp]
ram:0007e7be  st.w r0,0x4[sp]
ram:0007e7c2  mov 0x3,r7
ram:0007e7c4  movea 0x18,r0,r8
ram:0007e7c8  jarl 0x000af612,lp
ram:0007e7cc  andi 0x1,r28,r17
ram:0007e7d0  cmp r0,r17
ram:0007e7d2  be 0x0007e7da
ram:0007e7d4  mov r29,r6
ram:0007e7d6  jarl 0x000afd6e,lp
ram:0007e7da  LAB_ram_0007e7da: ld.w 0x10[sp],lp
ram:0007e7de  ld.w 0x8[sp],r29
ram:0007e7e2  ld.w 0xc[sp],r28
ram:0007e7e6  addi 0x14,sp,sp
ram:0007e7ea  jmp [lp]
*/
