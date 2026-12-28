// FUN_ram_0003bc40 @ ram:0003bc40  (32 bytes)

void FUN_ram_0003bc40(void)

{
  if (DAT_ram_03ffa055 != -1) {
    DAT_ram_03ffa055 = DAT_ram_03ffa055 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003bc40  movhi 0x400,r0,r17
ram:0003bc44  ld.bu -0x5fab[r17],r17
ram:0003bc48  addi -0xff,r17,r0
ram:0003bc4c  bc 0x0003bc5e
ram:0003bc4e  mov 0x3ffa055,r10
ram:0003bc54  ld.bu 0x0[r10],r16
ram:0003bc58  add 0x1,r16
ram:0003bc5a  st.b r16,0x0[r10]
ram:0003bc5e  LAB_ram_0003bc5e: jmp [lp]
*/
