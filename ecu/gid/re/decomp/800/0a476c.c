// FUN_ram_000a476c @ ram:000a476c  (28 bytes)

void FUN_ram_000a476c(uint *param_1,uint param_2)

{
  if ((1 << (param_2 & 0x1f) & 0x37ffU) != 0) {
    *param_1 = param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000a476c  mov r7,r17
ram:000a476e  zxb r17
ram:000a4770  mov r17,r16
ram:000a4772  mov 0x1,r14
ram:000a4774  mov r14,r15
ram:000a4776  shl r16,r15
ram:000a477a  andi 0x37ff,r15,r13
ram:000a477e  cmp r0,r13
ram:000a4780  be 0x000a4786
ram:000a4782  st.w r7,0x0[r6]
ram:000a4786  LAB_ram_000a4786: jmp [lp]
*/
