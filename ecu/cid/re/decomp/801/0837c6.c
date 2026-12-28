// CCcMon_BrakeLightRight_dtor @ ram:000837c6  (48 bytes)

/* Destructor */

void CCcMon_BrakeLightRight_dtor(int param_1,uint param_2)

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
ram:000837c6  add -0x4,sp
ram:000837c8  st.w lp,0x0[sp]
ram:000837cc  mov r6,r10
ram:000837ce  cmp r0,r10
ram:000837d0  be 0x000837ee
ram:000837d2  mov 0xd3bf4,r17
ram:000837d8  st.w r17,0x1c[r10]
ram:000837dc  st.w r0,0x20[r10]
ram:000837e0  andi 0x1,r7,r16
ram:000837e4  cmp r0,r16
ram:000837e6  be 0x000837ee
ram:000837e8  mov r10,r6
ram:000837ea  jarl 0x000b0c1e,lp
ram:000837ee  LAB_ram_000837ee: ld.w 0x0[sp],lp
ram:000837f2  add 0x4,sp
ram:000837f4  jmp [lp]
*/
