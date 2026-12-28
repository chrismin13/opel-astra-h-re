// FUN_ram_0004b6be @ ram:0004b6be  (36 bytes)

void FUN_ram_0004b6be(uint param_1)

{
  if ((param_1 & 0xff) < 5) {
    DAT_ram_010089d0 = param_1 & 0xff;
  }
  if (DAT_ram_010089d0 == 0) {
    DAT_ram_010089d4 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004b6be  zxb r6
ram:0004b6c0  cmp 0x5,r6
ram:0004b6c2  bnc 0x0004b6cc
ram:0004b6c4  movhi 0x101,r0,r1
ram:0004b6c8  st.w r6,-0x7630[r1]
ram:0004b6cc  LAB_ram_0004b6cc: movhi 0x101,r0,r10
ram:0004b6d0  ld.w -0x7630[r10],r10
ram:0004b6d4  cmp r0,r10
ram:0004b6d6  bne 0x0004b6e0
ram:0004b6d8  movhi 0x101,r0,r1
ram:0004b6dc  st.b r10,-0x762c[r1]
ram:0004b6e0  LAB_ram_0004b6e0: jmp [lp]
*/
