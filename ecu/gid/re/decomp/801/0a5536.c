// FUN_ram_000a5536 @ ram:000a5536  (28 bytes)

void FUN_ram_000a5536(uint *param_1,uint param_2)

{
  if ((1 << (param_2 & 0x1f) & 0x37ffU) != 0) {
    *param_1 = param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000a5536  mov r7,r17
ram:000a5538  zxb r17
ram:000a553a  mov r17,r16
ram:000a553c  mov 0x1,r14
ram:000a553e  mov r14,r15
ram:000a5540  shl r16,r15
ram:000a5544  andi 0x37ff,r15,r13
ram:000a5548  cmp r0,r13
ram:000a554a  be 0x000a5550
ram:000a554c  st.w r7,0x0[r6]
ram:000a5550  LAB_ram_000a5550: jmp [lp]
*/
