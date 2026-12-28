// CCcMessageAxle_dtor2 @ ram:0008686c  (48 bytes)

/* Destructor for arrays */

void CCcMessageAxle_dtor2(int param_1,uint param_2)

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
ram:0008686c  add -0x4,sp
ram:0008686e  st.w lp,0x0[sp]
ram:00086872  mov r6,r10
ram:00086874  cmp r0,r10
ram:00086876  be 0x00086894
ram:00086878  mov 0xd4820,r17
ram:0008687e  st.w r17,0x14[r10]
ram:00086882  st.w r0,0x4[r10]
ram:00086886  andi 0x1,r7,r16
ram:0008688a  cmp r0,r16
ram:0008688c  be 0x00086894
ram:0008688e  mov r10,r6
ram:00086890  jarl 0x000b0c1e,lp
ram:00086894  LAB_ram_00086894: ld.w 0x0[sp],lp
ram:00086898  add 0x4,sp
ram:0008689a  jmp [lp]
*/
