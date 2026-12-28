// CCcMon_TrailerBrakeLight_dtor @ ram:000839a6  (48 bytes)

/* Destructor */

void CCcMon_TrailerBrakeLight_dtor(int param_1,uint param_2)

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
ram:000839a6  add -0x4,sp
ram:000839a8  st.w lp,0x0[sp]
ram:000839ac  mov r6,r10
ram:000839ae  cmp r0,r10
ram:000839b0  be 0x000839ce
ram:000839b2  mov 0xd3bf4,r17
ram:000839b8  st.w r17,0x1c[r10]
ram:000839bc  st.w r0,0x20[r10]
ram:000839c0  andi 0x1,r7,r16
ram:000839c4  cmp r0,r16
ram:000839c6  be 0x000839ce
ram:000839c8  mov r10,r6
ram:000839ca  jarl 0x000b0c1e,lp
ram:000839ce  LAB_ram_000839ce: ld.w 0x0[sp],lp
ram:000839d2  add 0x4,sp
ram:000839d4  jmp [lp]
*/
