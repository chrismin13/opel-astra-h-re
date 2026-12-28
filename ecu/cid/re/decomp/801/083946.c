// CCcMon_TailRight_dtor @ ram:00083946  (48 bytes)

/* Destructor */

void CCcMon_TailRight_dtor(int param_1,uint param_2)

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
ram:00083946  add -0x4,sp
ram:00083948  st.w lp,0x0[sp]
ram:0008394c  mov r6,r10
ram:0008394e  cmp r0,r10
ram:00083950  be 0x0008396e
ram:00083952  mov 0xd3bf4,r17
ram:00083958  st.w r17,0x1c[r10]
ram:0008395c  st.w r0,0x20[r10]
ram:00083960  andi 0x1,r7,r16
ram:00083964  cmp r0,r16
ram:00083966  be 0x0008396e
ram:00083968  mov r10,r6
ram:0008396a  jarl 0x000b0c1e,lp
ram:0008396e  LAB_ram_0008396e: ld.w 0x0[sp],lp
ram:00083972  add 0x4,sp
ram:00083974  jmp [lp]
*/
