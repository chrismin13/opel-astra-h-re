// CCcMon_BrakePads_dtor @ ram:00082ad8  (48 bytes)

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
ram:00082ad8  add -0x4,sp
ram:00082ada  st.w lp,0x0[sp]
ram:00082ade  mov r6,r10
ram:00082ae0  cmp r0,r10
ram:00082ae2  be 0x00082b00
ram:00082ae4  mov 0xd2a64,r17
ram:00082aea  st.w r17,0x1c[r10]
ram:00082aee  st.w r0,0x20[r10]
ram:00082af2  andi 0x1,r7,r16
ram:00082af6  cmp r0,r16
ram:00082af8  be 0x00082b00
ram:00082afa  mov r10,r6
ram:00082afc  jarl 0x000afd6e,lp
ram:00082b00  LAB_ram_00082b00: ld.w 0x0[sp],lp
ram:00082b04  add 0x4,sp
ram:00082b06  jmp [lp]
*/
