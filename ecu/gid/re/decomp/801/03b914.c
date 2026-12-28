// FUN_ram_0003b914 @ ram:0003b914  (32 bytes)

void FUN_ram_0003b914(void)

{
  if (DAT_ram_03ffa005 != -1) {
    DAT_ram_03ffa005 = DAT_ram_03ffa005 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b914  movhi 0x400,r0,r17
ram:0003b918  ld.bu -0x5ffb[r17],r17
ram:0003b91c  addi -0xff,r17,r0
ram:0003b920  bc 0x0003b932
ram:0003b922  mov 0x3ffa005,r10
ram:0003b928  ld.bu 0x0[r10],r16
ram:0003b92c  add 0x1,r16
ram:0003b92e  st.b r16,0x0[r10]
ram:0003b932  LAB_ram_0003b932: jmp [lp]
*/
