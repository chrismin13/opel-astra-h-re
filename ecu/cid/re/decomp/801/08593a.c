// CCcPopupTyreCheck_dtor @ ram:0008593a  (48 bytes)

/* Destructor */

void CCcPopupTyreCheck_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008593a  add -0x4,sp
ram:0008593c  st.w lp,0x0[sp]
ram:00085940  mov r6,r10
ram:00085942  cmp r0,r10
ram:00085944  be 0x00085962
ram:00085946  mov 0xd5688,r17
ram:0008594c  st.w r17,0x0[r10]
ram:00085950  st.w r0,0x4[r10]
ram:00085954  andi 0x1,r7,r16
ram:00085958  cmp r0,r16
ram:0008595a  be 0x00085962
ram:0008595c  mov r10,r6
ram:0008595e  jarl 0x000b0c1e,lp
ram:00085962  LAB_ram_00085962: ld.w 0x0[sp],lp
ram:00085966  add 0x4,sp
ram:00085968  jmp [lp]
*/
