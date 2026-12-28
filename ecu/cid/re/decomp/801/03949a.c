// radio_cfg34_set @ ram:0003949a  (28 bytes)

/* 0x10040DE and 0x10040DF */

void radio_cfg34_set(undefined1 param_1,undefined1 param_2)

{
  DAT_ram_010848ba = param_1;
  DAT_ram_010848bb = param_2;
  return;
}


/* ---- disassembly ----
ram:0003949a  zxb r6
ram:0003949c  zxb r7
ram:0003949e  movhi 0x108,r0,r1
ram:000394a2  st.b r6,0x48ba[r1]
ram:000394a6  mov 0x10848ba,r16
ram:000394ac  addi 0x1,r16,r17
ram:000394b0  st.b r7,0x0[r17]
ram:000394b4  jmp [lp]
*/
