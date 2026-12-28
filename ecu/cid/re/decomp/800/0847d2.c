// CCcMessage_dtor @ ram:000847d2  (48 bytes)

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
ram:000847d2  add -0x4,sp
ram:000847d4  st.w lp,0x0[sp]
ram:000847d8  mov r6,r10
ram:000847da  cmp r0,r10
ram:000847dc  be 0x000847fa
ram:000847de  mov 0xd3690,r17
ram:000847e4  st.w r17,0x14[r10]
ram:000847e8  st.w r0,0x4[r10]
ram:000847ec  andi 0x1,r7,r16
ram:000847f0  cmp r0,r16
ram:000847f2  be 0x000847fa
ram:000847f4  mov r10,r6
ram:000847f6  jarl 0x000afd6e,lp
ram:000847fa  LAB_ram_000847fa: ld.w 0x0[sp],lp
ram:000847fe  add 0x4,sp
ram:00084800  jmp [lp]
*/
