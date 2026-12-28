// CCcMessage_dtor2 @ ram:00086758  (48 bytes)

/* Destructor for arrays */

void CCcMessage_dtor2(int param_1,uint param_2)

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
ram:00086758  add -0x4,sp
ram:0008675a  st.w lp,0x0[sp]
ram:0008675e  mov r6,r10
ram:00086760  cmp r0,r10
ram:00086762  be 0x00086780
ram:00086764  mov 0xd4820,r17
ram:0008676a  st.w r17,0x14[r10]
ram:0008676e  st.w r0,0x4[r10]
ram:00086772  andi 0x1,r7,r16
ram:00086776  cmp r0,r16
ram:00086778  be 0x00086780
ram:0008677a  mov r10,r6
ram:0008677c  jarl 0x000b0c1e,lp
ram:00086780  LAB_ram_00086780: ld.w 0x0[sp],lp
ram:00086784  add 0x4,sp
ram:00086786  jmp [lp]
*/
