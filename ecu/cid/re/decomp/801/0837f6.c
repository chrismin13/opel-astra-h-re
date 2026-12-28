// CCcMon_ReverseRight_dtor @ ram:000837f6  (48 bytes)

/* Destructor */

void CCcMon_ReverseRight_dtor(int param_1,uint param_2)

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
ram:000837f6  add -0x4,sp
ram:000837f8  st.w lp,0x0[sp]
ram:000837fc  mov r6,r10
ram:000837fe  cmp r0,r10
ram:00083800  be 0x0008381e
ram:00083802  mov 0xd3bf4,r17
ram:00083808  st.w r17,0x1c[r10]
ram:0008380c  st.w r0,0x20[r10]
ram:00083810  andi 0x1,r7,r16
ram:00083814  cmp r0,r16
ram:00083816  be 0x0008381e
ram:00083818  mov r10,r6
ram:0008381a  jarl 0x000b0c1e,lp
ram:0008381e  LAB_ram_0008381e: ld.w 0x0[sp],lp
ram:00083822  add 0x4,sp
ram:00083824  jmp [lp]
*/
