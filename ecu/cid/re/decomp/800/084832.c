// CCcMessageAxle_dtor @ ram:00084832  (48 bytes)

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
ram:00084832  add -0x4,sp
ram:00084834  st.w lp,0x0[sp]
ram:00084838  mov r6,r10
ram:0008483a  cmp r0,r10
ram:0008483c  be 0x0008485a
ram:0008483e  mov 0xd3690,r17
ram:00084844  st.w r17,0x14[r10]
ram:00084848  st.w r0,0x4[r10]
ram:0008484c  andi 0x1,r7,r16
ram:00084850  cmp r0,r16
ram:00084852  be 0x0008485a
ram:00084854  mov r10,r6
ram:00084856  jarl 0x000afd6e,lp
ram:0008485a  LAB_ram_0008485a: ld.w 0x0[sp],lp
ram:0008485e  add 0x4,sp
ram:00084860  jmp [lp]
*/
