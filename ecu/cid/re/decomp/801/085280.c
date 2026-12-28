// CCcMessage_dtor @ ram:00085280  (48 bytes)

/* Destructor */

void CCcMessage_dtor(int param_1,uint param_2)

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
ram:00085280  add -0x4,sp
ram:00085282  st.w lp,0x0[sp]
ram:00085286  mov r6,r10
ram:00085288  cmp r0,r10
ram:0008528a  be 0x000852a8
ram:0008528c  mov 0xd4820,r17
ram:00085292  st.w r17,0x14[r10]
ram:00085296  st.w r0,0x4[r10]
ram:0008529a  andi 0x1,r7,r16
ram:0008529e  cmp r0,r16
ram:000852a0  be 0x000852a8
ram:000852a2  mov r10,r6
ram:000852a4  jarl 0x000b0c1e,lp
ram:000852a8  LAB_ram_000852a8: ld.w 0x0[sp],lp
ram:000852ac  add 0x4,sp
ram:000852ae  jmp [lp]
*/
