// CCcMessageTyre_dtor @ ram:000852b0  (48 bytes)

/* Destructor */

void CCcMessageTyre_dtor(int param_1,uint param_2)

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
ram:000852b0  add -0x4,sp
ram:000852b2  st.w lp,0x0[sp]
ram:000852b6  mov r6,r10
ram:000852b8  cmp r0,r10
ram:000852ba  be 0x000852d8
ram:000852bc  mov 0xd4820,r17
ram:000852c2  st.w r17,0x14[r10]
ram:000852c6  st.w r0,0x4[r10]
ram:000852ca  andi 0x1,r7,r16
ram:000852ce  cmp r0,r16
ram:000852d0  be 0x000852d8
ram:000852d2  mov r10,r6
ram:000852d4  jarl 0x000b0c1e,lp
ram:000852d8  LAB_ram_000852d8: ld.w 0x0[sp],lp
ram:000852dc  add 0x4,sp
ram:000852de  jmp [lp]
*/
