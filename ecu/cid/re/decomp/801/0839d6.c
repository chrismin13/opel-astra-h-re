// CCcMon_TrailerReverse_dtor @ ram:000839d6  (48 bytes)

/* Destructor */

void CCcMon_TrailerReverse_dtor(int param_1,uint param_2)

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
ram:000839d6  add -0x4,sp
ram:000839d8  st.w lp,0x0[sp]
ram:000839dc  mov r6,r10
ram:000839de  cmp r0,r10
ram:000839e0  be 0x000839fe
ram:000839e2  mov 0xd3bf4,r17
ram:000839e8  st.w r17,0x1c[r10]
ram:000839ec  st.w r0,0x20[r10]
ram:000839f0  andi 0x1,r7,r16
ram:000839f4  cmp r0,r16
ram:000839f6  be 0x000839fe
ram:000839f8  mov r10,r6
ram:000839fa  jarl 0x000b0c1e,lp
ram:000839fe  LAB_ram_000839fe: ld.w 0x0[sp],lp
ram:00083a02  add 0x4,sp
ram:00083a04  jmp [lp]
*/
