// FUN_ram_0003b9aa @ ram:0003b9aa  (32 bytes)

void FUN_ram_0003b9aa(void)

{
  if (DAT_ram_03ffa055 != -1) {
    DAT_ram_03ffa055 = DAT_ram_03ffa055 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b9aa  movhi 0x400,r0,r17
ram:0003b9ae  ld.bu -0x5fab[r17],r17
ram:0003b9b2  addi -0xff,r17,r0
ram:0003b9b6  bc 0x0003b9c8
ram:0003b9b8  mov 0x3ffa055,r10
ram:0003b9be  ld.bu 0x0[r10],r16
ram:0003b9c2  add 0x1,r16
ram:0003b9c4  st.b r16,0x0[r10]
ram:0003b9c8  LAB_ram_0003b9c8: jmp [lp]
*/
