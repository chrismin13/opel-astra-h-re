// CTokenLine_dtor @ ram:00062914  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CTokenLine_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cbfd0;
    *(undefined4 *)(param_1 + 200) = 0;
    CItem_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062914  add -0xc,sp
ram:00062916  st.w lp,0x8[sp]
ram:0006291a  st.w r28,0x4[sp]
ram:0006291e  st.w r29,0x0[sp]
ram:00062922  mov r6,r29
ram:00062924  mov r7,r28
ram:00062926  cmp r0,r29
ram:00062928  be 0x00062948
ram:0006292a  mov 0xcbfd0,r17
ram:00062930  st.w r17,0x2c[r29]
ram:00062934  st.w r0,0xc8[r29]
ram:00062938  mov 0x0,r7
ram:0006293a  jarl 0x0005f556,lp
ram:0006293e  shr 0x1,r28
ram:00062940  bnc 0x00062948
ram:00062942  mov r29,r6
ram:00062944  jarl 0x000b0c1e,lp
ram:00062948  LAB_ram_00062948: ld.w 0x4[sp],r28
ram:0006294c  ld.w 0x0[sp],r29
ram:00062950  ld.w 0x8[sp],lp
ram:00062954  add 0xc,sp
ram:00062956  jmp [lp]
*/
