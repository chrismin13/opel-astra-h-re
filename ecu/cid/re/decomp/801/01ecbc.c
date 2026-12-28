// diag_ls_tp_rx_started @ ram:0001ecbc  (32 bytes)

/* LS-CAN: a long request begins */

void diag_ls_tp_rx_started(undefined4 param_1)

{
  if (DAT_ram_01083b08 == '\0') {
    DAT_ram_01083b08 = '\x01';
    DAT_ram_01083b0c = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:0001ecbc  movhi 0x108,r0,r17
ram:0001ecc0  ld.bu 0x3b08[r17],r17
ram:0001ecc4  cmp r0,r17
ram:0001ecc6  bne 0x0001ecda
ram:0001ecc8  movhi 0x108,r0,r1
ram:0001eccc  st.w r6,0x3b0c[r1]
ram:0001ecd0  mov 0x1,r16
ram:0001ecd2  movhi 0x108,r0,r1
ram:0001ecd6  st.b r16,0x3b08[r1]
ram:0001ecda  LAB_ram_0001ecda: jmp [lp]
*/
