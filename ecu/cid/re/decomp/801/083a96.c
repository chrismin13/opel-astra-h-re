// CCcMon_TrailerTail_dtor @ ram:00083a96  (48 bytes)

/* Destructor */

void CCcMon_TrailerTail_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00083a96  add -0x4,sp
ram:00083a98  st.w lp,0x0[sp]
ram:00083a9c  mov r6,r10
ram:00083a9e  cmp r0,r10
ram:00083aa0  be 0x00083abe
ram:00083aa2  mov 0xd3bf4,r17
ram:00083aa8  st.w r17,0x1c[r10]
ram:00083aac  st.w r0,0x20[r10]
ram:00083ab0  andi 0x1,r7,r16
ram:00083ab4  cmp r0,r16
ram:00083ab6  be 0x00083abe
ram:00083ab8  mov r10,r6
ram:00083aba  jarl 0x000b0c1e,lp
ram:00083abe  LAB_ram_00083abe: ld.w 0x0[sp],lp
ram:00083ac2  add 0x4,sp
ram:00083ac4  jmp [lp]
*/
