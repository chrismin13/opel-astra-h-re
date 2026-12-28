// CCcMessageTyre_dtor2 @ ram:000867e2  (48 bytes)

/* Destructor for arrays */

void CCcMessageTyre_dtor2(int param_1,uint param_2)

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
ram:000867e2  add -0x4,sp
ram:000867e4  st.w lp,0x0[sp]
ram:000867e8  mov r6,r10
ram:000867ea  cmp r0,r10
ram:000867ec  be 0x0008680a
ram:000867ee  mov 0xd4820,r17
ram:000867f4  st.w r17,0x14[r10]
ram:000867f8  st.w r0,0x4[r10]
ram:000867fc  andi 0x1,r7,r16
ram:00086800  cmp r0,r16
ram:00086802  be 0x0008680a
ram:00086804  mov r10,r6
ram:00086806  jarl 0x000b0c1e,lp
ram:0008680a  LAB_ram_0008680a: ld.w 0x0[sp],lp
ram:0008680e  add 0x4,sp
ram:00086810  jmp [lp]
*/
