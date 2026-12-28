// CCcMessageAxle_dtor @ ram:000852e0  (48 bytes)

/* Destructor */

void CCcMessageAxle_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &CCcMessage_vt;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000852e0  add -0x4,sp
ram:000852e2  st.w lp,0x0[sp]
ram:000852e6  mov r6,r10
ram:000852e8  cmp r0,r10
ram:000852ea  be 0x00085308
ram:000852ec  mov 0xd4820,r17
ram:000852f2  st.w r17,0x14[r10]
ram:000852f6  st.w r0,0x4[r10]
ram:000852fa  andi 0x1,r7,r16
ram:000852fe  cmp r0,r16
ram:00085300  be 0x00085308
ram:00085302  mov r10,r6
ram:00085304  jarl 0x000b0c1e,lp
ram:00085308  LAB_ram_00085308: ld.w 0x0[sp],lp
ram:0008530c  add 0x4,sp
ram:0008530e  jmp [lp]
*/
