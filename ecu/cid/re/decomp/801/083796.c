// CCcMon_BrakeLightLeft_dtor @ ram:00083796  (48 bytes)

/* Destructor */

void CCcMon_BrakeLightLeft_dtor(int param_1,uint param_2)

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
ram:00083796  add -0x4,sp
ram:00083798  st.w lp,0x0[sp]
ram:0008379c  mov r6,r10
ram:0008379e  cmp r0,r10
ram:000837a0  be 0x000837be
ram:000837a2  mov 0xd3bf4,r17
ram:000837a8  st.w r17,0x1c[r10]
ram:000837ac  st.w r0,0x20[r10]
ram:000837b0  andi 0x1,r7,r16
ram:000837b4  cmp r0,r16
ram:000837b6  be 0x000837be
ram:000837b8  mov r10,r6
ram:000837ba  jarl 0x000b0c1e,lp
ram:000837be  LAB_ram_000837be: ld.w 0x0[sp],lp
ram:000837c2  add 0x4,sp
ram:000837c4  jmp [lp]
*/
