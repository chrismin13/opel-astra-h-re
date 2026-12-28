// CRange_dtor @ ram:0007ed22  (84 bytes)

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
ram:0007ed22  addi -0x14,sp,sp
ram:0007ed26  st.w lp,0x10[sp]
ram:0007ed2a  st.w r28,0xc[sp]
ram:0007ed2e  st.w r29,0x8[sp]
ram:0007ed32  mov r6,r29
ram:0007ed34  mov r7,r28
ram:0007ed36  cmp r0,r29
ram:0007ed38  be 0x0007ed64
ram:0007ed3a  movea 0x4cc,r29,r6
ram:0007ed3e  mov 0x7ed00,r9
ram:0007ed44  st.w r0,0x0[sp]
ram:0007ed48  st.w r0,0x4[sp]
ram:0007ed4c  mov 0x3,r7
ram:0007ed4e  movea 0x18,r0,r8
ram:0007ed52  jarl 0x000b04c2,lp
ram:0007ed56  andi 0x1,r28,r17
ram:0007ed5a  cmp r0,r17
ram:0007ed5c  be 0x0007ed64
ram:0007ed5e  mov r29,r6
ram:0007ed60  jarl 0x000b0c1e,lp
ram:0007ed64  LAB_ram_0007ed64: ld.w 0x10[sp],lp
ram:0007ed68  ld.w 0x8[sp],r29
ram:0007ed6c  ld.w 0xc[sp],r28
ram:0007ed70  addi 0x14,sp,sp
ram:0007ed74  jmp [lp]
*/
