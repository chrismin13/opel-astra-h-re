// FUN_ram_0003bbaa @ ram:0003bbaa  (32 bytes)

void FUN_ram_0003bbaa(void)

{
  if (DAT_ram_03ffa005 != -1) {
    DAT_ram_03ffa005 = DAT_ram_03ffa005 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003bbaa  movhi 0x400,r0,r17
ram:0003bbae  ld.bu -0x5ffb[r17],r17
ram:0003bbb2  addi -0xff,r17,r0
ram:0003bbb6  bc 0x0003bbc8
ram:0003bbb8  mov 0x3ffa005,r10
ram:0003bbbe  ld.bu 0x0[r10],r16
ram:0003bbc2  add 0x1,r16
ram:0003bbc4  st.b r16,0x0[r10]
ram:0003bbc8  LAB_ram_0003bbc8: jmp [lp]
*/
