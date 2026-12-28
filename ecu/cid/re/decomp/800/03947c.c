// radio_cfg34_set @ ram:0003947c  (28 bytes)

/* 0x10040DE and 0x10040DF */

void radio_cfg34_set(undefined1 param_1,undefined1 param_2)

{
  DAT_ram_010848ba = param_1;
  DAT_ram_010848bb = param_2;
  return;
}


/* ---- disassembly ----
ram:0003947c  zxb r6
ram:0003947e  zxb r7
ram:00039480  movhi 0x108,r0,r1
ram:00039484  st.b r6,0x48ba[r1]
ram:00039488  mov 0x10848ba,r16
ram:0003948e  addi 0x1,r16,r17
ram:00039492  st.b r7,0x0[r17]
ram:00039496  jmp [lp]
*/
