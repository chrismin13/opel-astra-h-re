// FUN_ram_0004b69c @ ram:0004b69c  (36 bytes)

void FUN_ram_0004b69c(uint param_1)

{
  if ((param_1 & 0xff) < 5) {
    DAT_ram_010089cc = param_1 & 0xff;
  }
  if (DAT_ram_010089cc == 0) {
    DAT_ram_010089d0 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004b69c  zxb r6
ram:0004b69e  cmp 0x5,r6
ram:0004b6a0  bnc 0x0004b6aa
ram:0004b6a2  movhi 0x101,r0,r1
ram:0004b6a6  st.w r6,-0x7634[r1]
ram:0004b6aa  LAB_ram_0004b6aa: movhi 0x101,r0,r10
ram:0004b6ae  ld.w -0x7634[r10],r10
ram:0004b6b2  cmp r0,r10
ram:0004b6b4  bne 0x0004b6be
ram:0004b6b6  movhi 0x101,r0,r1
ram:0004b6ba  st.b r10,-0x7630[r1]
ram:0004b6be  LAB_ram_0004b6be: jmp [lp]
*/
