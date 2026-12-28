// CCcMon_BrakePads_dtor @ ram:00083586  (48 bytes)

/* Destructor */

void CCcMon_BrakePads_dtor(int param_1,uint param_2)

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
ram:00083586  add -0x4,sp
ram:00083588  st.w lp,0x0[sp]
ram:0008358c  mov r6,r10
ram:0008358e  cmp r0,r10
ram:00083590  be 0x000835ae
ram:00083592  mov 0xd3bf4,r17
ram:00083598  st.w r17,0x1c[r10]
ram:0008359c  st.w r0,0x20[r10]
ram:000835a0  andi 0x1,r7,r16
ram:000835a4  cmp r0,r16
ram:000835a6  be 0x000835ae
ram:000835a8  mov r10,r6
ram:000835aa  jarl 0x000b0c1e,lp
ram:000835ae  LAB_ram_000835ae: ld.w 0x0[sp],lp
ram:000835b2  add 0x4,sp
ram:000835b4  jmp [lp]
*/
